/*
 * XREFs of ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1800C7980
 * Callers:
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18061E950 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 */

__int64 __fastcall CUADBLog::s_Write(const BYTE *a1, DWORD a2, LPCWCH *a3)
{
  LPCWCH v3; // rbp
  __int64 v7; // r14
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int16 *v10; // r10
  WCHAR *v11; // r9
  int v12; // r8d
  int v13; // eax
  LSTATUS v14; // eax
  unsigned int v15; // ecx
  void *v17; // rcx
  WCHAR ValueName[2088]; // [rsp+30h] [rbp-1098h] BYREF

  v3 = *a3;
  v7 = 0LL;
  v8 = (__int64)(*a3 + 44);
  v9 = 2LL;
  do
  {
    if ( CompareStringOrdinal(a3[1], -1, (LPCWCH)(v8 + 16), -1, 0) == 2 )
      v7 = v8;
    v8 += 552LL;
    --v9;
  }
  while ( v9 );
  if ( v7 )
  {
    v17 = *(void **)(v7 + 8);
    if ( v17 )
    {
      LocalFree(v17);
      *(_QWORD *)(v7 + 8) = 0LL;
      *(_DWORD *)v7 = 0;
      *(_WORD *)(v7 + 16) = 0;
      *(_QWORD *)(v7 + 536) = 0LL;
    }
  }
  v10 = (unsigned __int16 *)a3[1];
  v11 = ValueName;
  v12 = 2083;
  ValueName[2083] = 0;
  LOWORD(v13) = -1;
  do
  {
    --v12;
    if ( !(_WORD)v13 )
      break;
    v13 = *v10++;
    if ( (unsigned __int16)(v13 - 97) <= 0x19u )
    {
      LOWORD(v13) = (v13 - 84) % -26 + ((v13 - 84) % -26 < 0 ? 0x1A : 0) + 97;
    }
    else if ( (unsigned __int16)(v13 - 65) <= 0x19u )
    {
      LOWORD(v13) = (v13 - 52) % -26 + ((v13 - 52) % -26 < 0 ? 0x1A : 0) + 65;
    }
    *v11++ = v13;
  }
  while ( v12 );
  v14 = RegSetValueExW(*((HKEY *)v3 + 151), ValueName, 0, 3u, a1, a2);
  v15 = -2147467259;
  if ( !v14 )
    return 0;
  return v15;
}
