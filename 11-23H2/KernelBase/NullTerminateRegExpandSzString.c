/*
 * XREFs of NullTerminateRegExpandSzString @ 0x1800579E4
 * Callers:
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     FixRegData @ 0x180057888 (FixRegData.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RegQueryValueExA @ 0x18002D9E0 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     _ExpandRegString @ 0x180057C40 (_ExpandRegString.c)
 *     NullTerminateRegSzString @ 0x180057E08 (NullTerminateRegSzString.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall NullTerminateRegExpandSzString(
        HKEY a1,
        const CHAR *a2,
        _DWORD *a3,
        void *a4,
        DWORD *a5,
        DWORD a6,
        DWORD Type,
        DWORD cbData)
{
  char v8; // r13
  unsigned int v10; // ebx
  unsigned int v11; // r15d
  DWORD *v12; // r12
  unsigned int v13; // eax
  DWORD v14; // ecx
  DWORD v15; // esi
  void *v16; // rdi
  PVOID lpData; // rax
  void *v18; // rbp
  LSTATUS v19; // eax
  unsigned int v20; // eax
  DWORD v21; // r15d
  DWORD v23; // [rsp+30h] [rbp-48h]
  DWORD v24; // [rsp+34h] [rbp-44h]
  void *v25; // [rsp+38h] [rbp-40h]

  v8 = cbData;
  v10 = Type;
  v11 = 2 - ((_BYTE)cbData != 0);
  if ( !Type && a4 )
  {
    v12 = a5;
    v13 = NullTerminateRegSzString((_DWORD)a4, (_DWORD)a5, a6, 0, cbData);
    v10 = v13;
    if ( v13 )
    {
      v14 = 0;
      if ( v13 != 234 )
      {
        v15 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      v14 = a6;
    }
    v15 = *a5;
LABEL_6:
    v16 = a4;
    goto LABEL_7;
  }
  v12 = a5;
  v14 = 0;
  if ( !Type || Type == 234 )
    v15 = v11 + *a5;
  else
    v15 = 0;
  v16 = 0LL;
LABEL_7:
  v25 = v16;
  v23 = v15;
  v24 = v14;
  if ( !v15 )
    goto LABEL_19;
  if ( !v14 )
  {
    cbData = v15;
    lpData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v15);
    v18 = lpData;
    if ( !lpData )
      return GetLastError();
    if ( v16 )
    {
      memcpy_0(lpData, v16, v15 - v11);
    }
    else
    {
      if ( v8 )
        v19 = RegQueryValueExA(a1, a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
      else
        v19 = RegQueryValueExW(a1, (LPCWSTR)a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v19 || Type != *a3 || (unsigned int)NullTerminateRegSzString((_DWORD)v18, (unsigned int)&cbData, v15, 0, v8) )
      {
        v10 = 1003;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
        v18 = 0LL;
        v16 = 0LL;
LABEL_17:
        v14 = v23;
        if ( !v18 )
        {
          v14 = v24;
          v16 = v25;
        }
LABEL_19:
        if ( !v14 )
          return v10;
        goto LABEL_20;
      }
    }
    v15 = cbData;
    v16 = v18;
    goto LABEL_17;
  }
LABEL_20:
  cbData = v15 / v11;
  v20 = ExpandRegString((LPSTR)v16, v14 / v11);
  v21 = cbData * v11;
  v10 = v20;
  if ( v21 <= v15 )
    v21 = v15;
  *v12 = v21;
  if ( v20 )
  {
    if ( v20 == 234 )
      v10 = a4 != 0LL ? 0xEA : 0;
  }
  else if ( v21 > a6 && a4 )
  {
    v10 = 234;
  }
  if ( v16 != a4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  return v10;
}
