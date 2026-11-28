/*
 * XREFs of NullTerminateRegExpandSzString @ 0x18004ED50
 * Callers:
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     RegGetValueA @ 0x1800887C0 (RegGetValueA.c)
 *     QueryValueInternalA @ 0x180088C4C (QueryValueInternalA.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     RegQueryValueExA @ 0x180088F90 (RegQueryValueExA.c)
 *     ExpandEnvironmentStringsA @ 0x1800CB520 (ExpandEnvironmentStringsA.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

ULONG __fastcall NullTerminateRegExpandSzString(
        HKEY hKey,
        LPCSTR lpValueName,
        _DWORD *a3,
        BYTE *a4,
        unsigned int *a5,
        unsigned int a6,
        DWORD Type,
        DWORD cbData)
{
  char v8; // r13
  DWORD v10; // edx
  unsigned int v11; // ebx
  BYTE *v12; // r10
  unsigned int v15; // esi
  unsigned int v16; // ecx
  unsigned int v17; // r15d
  BYTE *v18; // rdi
  BYTE *lpData; // rax
  BYTE *v20; // rbx
  LSTATUS v21; // eax
  DWORD v22; // r8d
  int v23; // r10d
  DWORD v24; // eax
  __int64 v25; // r9
  bool v26; // zf
  int v27; // eax
  DWORD v28; // eax
  unsigned int v29; // ecx
  DWORD v30; // r12d
  ULONG LastErrorValue; // ebp
  __int64 v32; // rbx
  SIZE_T v33; // rbx
  CHAR *Heap; // rax
  CHAR *v35; // r14
  SIZE_T v36; // rbx
  size_t v37; // rax
  NTSTATUS v38; // ecx
  DWORD v39; // ebx
  unsigned int v40; // esi
  unsigned int v42; // eax
  ULONG_PTR ReturnLength[7]; // [rsp+30h] [rbp-38h] BYREF

  v8 = cbData;
  v10 = Type;
  v11 = a6;
  v12 = a4;
  v15 = 2 - ((_BYTE)cbData != 0);
  if ( Type || !a4 )
  {
    v16 = 0;
    if ( !Type || Type == 234 )
      v17 = v15 + *a5;
    else
      v17 = 0;
    v18 = 0LL;
    goto LABEL_5;
  }
  v42 = *a5 / v15;
  if ( (_BYTE)cbData )
  {
    if ( v42 && !a4[v42 - 1] )
    {
      v17 = *a5;
      v16 = a6;
      v18 = a4;
      if ( *a5 <= v15 * v42 )
        v17 = v15 * v42;
      v10 = 0;
      *a5 = v17;
      goto LABEL_5;
    }
  }
  else if ( v42 && !*(_WORD *)&a4[2 * v42 - 2] )
  {
    v17 = *a5;
    if ( *a5 <= v15 * v42 )
      v17 = v15 * v42;
LABEL_48:
    v10 = 0;
    *a5 = v17;
    v16 = a6;
    v18 = a4;
    goto LABEL_5;
  }
  if ( v42 + 1 <= a6 / v15 && v42 + 1 >= v42 )
  {
    if ( (_BYTE)cbData )
      a4[v42] = 0;
    else
      *(_WORD *)&a4[2 * v42] = 0;
    v17 = *a5;
    if ( *a5 <= v15 * (v42 + 1) )
      v17 = v15 * (v42 + 1);
    goto LABEL_48;
  }
  v17 = *a5;
  v10 = 234;
  v18 = a4;
  if ( *a5 <= v15 * (v42 + 1) )
    v17 = v15 * (v42 + 1);
  v16 = 0;
  *a5 = v17;
LABEL_5:
  if ( !v17 )
  {
    if ( !v16 )
      return v10;
LABEL_23:
    LastErrorValue = 14;
    v30 = v17 / v15;
    cbData = v16 / v15;
    if ( !v18 )
      goto LABEL_35;
    goto LABEL_24;
  }
  if ( v16 )
    goto LABEL_23;
  cbData = v17;
  lpData = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v17);
  v20 = lpData;
  if ( !lpData )
    return NtCurrentTeb()->LastErrorValue;
  if ( !v18 )
  {
    Type = 0;
    if ( v8 )
      v21 = RegQueryValueExA(hKey, lpValueName, 0LL, &Type, lpData, &cbData);
    else
      v21 = RegQueryValueExW(hKey, (LPCWSTR)lpValueName, 0LL, &Type, lpData, &cbData);
    if ( v21 || Type != *a3 )
      goto LABEL_57;
    v22 = cbData;
    v23 = 0;
    v24 = cbData / v15;
    v25 = cbData / v15;
    if ( v8 )
    {
      if ( !(_DWORD)v25 )
        goto LABEL_67;
      v26 = v20[v24 - 1] == 0;
    }
    else
    {
      if ( !(_DWORD)v25 )
        goto LABEL_67;
      v26 = *(_WORD *)&v20[2 * v24 - 2] == 0;
    }
    if ( v26 )
    {
      v27 = 0;
      goto LABEL_18;
    }
LABEL_67:
    v27 = 1;
    if ( (int)v25 + 1 > v17 / v15 || (int)v25 + 1 < (unsigned int)v25 )
    {
      v23 = 234;
    }
    else if ( v8 )
    {
      v20[v25] = 0;
    }
    else
    {
      *(_WORD *)&v20[2 * v25] = 0;
    }
LABEL_18:
    v28 = v15 * (v25 + v27);
    if ( v22 <= v28 )
      v22 = v28;
    if ( !v23 )
      goto LABEL_21;
LABEL_57:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
    return 1003;
  }
  memcpy_0(lpData, v18, v17 - v15);
  v22 = cbData;
LABEL_21:
  v29 = v17;
  v30 = v22 / v15;
  v17 = v22;
  v18 = v20;
  LastErrorValue = 14;
  cbData = v29 / v15;
LABEL_24:
  v32 = -1LL;
  if ( v8 )
  {
    do
      ++v32;
    while ( v18[v32] );
    v33 = v32 + 1;
  }
  else
  {
    do
      v26 = *(_WORD *)&v18[2 * v32++ + 2] == 0;
    while ( !v26 );
    v33 = 2 * v32 + 2;
  }
  Heap = (CHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
  v35 = Heap;
  if ( Heap )
  {
    memcpy_0(Heap, v18, v33);
    if ( v8 )
    {
      v39 = cbData;
      v30 = ExpandEnvironmentStringsA(v35, (LPSTR)v18, cbData);
      goto LABEL_32;
    }
    v36 = cbData;
    ReturnLength[0] = 0LL;
    v37 = wcslen((const wchar_t *)v35);
    v38 = RtlExpandEnvironmentStrings(0LL, (PCWSTR)v35, v37, (PWSTR)v18, v36, ReturnLength);
    if ( (int)(v38 + 0x80000000) < 0 || v38 == -1073741789 )
    {
      v30 = ReturnLength[0];
      if ( ReturnLength[0] <= 0xFFFFFFFF )
      {
LABEL_31:
        v39 = cbData;
LABEL_32:
        if ( v30 )
          LastErrorValue = v39 < v30 ? 0xEA : 0;
        else
          LastErrorValue = NtCurrentTeb()->LastErrorValue;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
        v12 = a4;
        v11 = a6;
        goto LABEL_35;
      }
      v38 = -1073741823;
    }
    BaseSetLastNTError(v38);
    v30 = 0;
    goto LABEL_31;
  }
  v12 = a4;
  v11 = a6;
LABEL_35:
  v40 = v30 * v15;
  if ( v40 <= v17 )
    v40 = v17;
  *a5 = v40;
  if ( LastErrorValue )
  {
    if ( LastErrorValue == 234 && !v12 )
      LastErrorValue = 0;
  }
  else if ( v40 > v11 && v12 )
  {
    LastErrorValue = 234;
  }
  if ( v18 != v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
  return LastErrorValue;
}
