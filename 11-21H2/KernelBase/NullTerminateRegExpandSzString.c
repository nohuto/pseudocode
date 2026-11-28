/*
 * XREFs of NullTerminateRegExpandSzString @ 0x1800605F4
 * Callers:
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     FixRegData @ 0x1800604E0 (FixRegData.c)
 * Callees:
 *     RegQueryValueExA @ 0x180044B20 (RegQueryValueExA.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     _ExpandRegString @ 0x18006086C (_ExpandRegString.c)
 *     NullTerminateRegSzString @ 0x180060A34 (NullTerminateRegSzString.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall NullTerminateRegExpandSzString(
        HKEY a1,
        const CHAR *a2,
        _DWORD *a3,
        void *a4,
        unsigned int *a5,
        unsigned int a6,
        DWORD cbData,
        int a8)
{
  unsigned int v9; // ebx
  unsigned int v10; // r15d
  unsigned int v11; // eax
  unsigned int v12; // r12d
  unsigned int v13; // edi
  void *v14; // rbp
  unsigned int v15; // eax
  unsigned int v16; // r15d
  PVOID lpData; // rax
  void *v19; // rsi
  LSTATUS v20; // eax
  unsigned int v21; // eax
  DWORD Type; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-44h]

  v9 = cbData;
  v10 = 2 - ((_BYTE)a8 != 0);
  if ( !cbData && a4 )
  {
    v11 = NullTerminateRegSzString((_DWORD)a4, (_DWORD)a5, a6, 0, a8);
    v9 = v11;
    if ( v11 )
    {
      v12 = 0;
      if ( v11 != 234 )
      {
        v13 = 0;
        goto LABEL_6;
      }
    }
    else
    {
      v12 = a6;
    }
    v13 = *a5;
LABEL_6:
    v14 = a4;
    goto LABEL_7;
  }
  v12 = 0;
  if ( !cbData || cbData == 234 )
    v13 = v10 + *a5;
  else
    v13 = 0;
  v14 = 0LL;
LABEL_7:
  v23 = v13;
  if ( !v13 )
    goto LABEL_30;
  if ( !v12 )
  {
    cbData = v13;
    lpData = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v13);
    v19 = lpData;
    if ( !lpData )
      return GetLastError();
    if ( v14 )
    {
      memcpy_0(lpData, v14, v13 - v10);
    }
    else
    {
      if ( (_BYTE)a8 )
        v20 = RegQueryValueExA(a1, a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
      else
        v20 = RegQueryValueExW(a1, (LPCWSTR)a2, 0LL, &Type, (LPBYTE)lpData, &cbData);
      if ( v20 || Type != *a3 || (unsigned int)NullTerminateRegSzString((_DWORD)v19, (unsigned int)&cbData, v13, 0, a8) )
      {
        v9 = 1003;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
        v19 = 0LL;
        goto LABEL_27;
      }
    }
    v13 = cbData;
LABEL_27:
    v21 = v23;
    if ( !v19 )
    {
      v19 = v14;
      v21 = 0;
    }
    v14 = v19;
    v12 = v21;
LABEL_30:
    if ( !v12 )
      return v9;
  }
  a8 = v13 / v10;
  v15 = ExpandRegString((LPSTR)v14, v12 / v10);
  v16 = a8 * v10;
  v9 = v15;
  if ( v16 <= v13 )
    v16 = v13;
  *a5 = v16;
  if ( v15 )
  {
    if ( v15 == 234 )
      v9 = a4 != 0LL ? 0xEA : 0;
  }
  else if ( v16 > a6 && a4 )
  {
    v9 = 234;
  }
  if ( v14 != a4 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return v9;
}
