/*
 * XREFs of ?LoadApiSetHost@@YAJPEAU_Win32kApiSetHost@@PEAU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ResolveApiSetHost@@YAJPEAU_Win32kApiSet@@PEAX@Z
 * Callees:
 *     ?FormFullImageName@@YAKPEBU_UNICODE_STRING@@PEAU1@1@Z
 */

__int64 __fastcall LoadApiSetHost(struct _Win32kApiSetHost *a1, const STRING *a2)
{
  struct _UNICODE_STRING *v4; // rcx
  unsigned int v5; // edi
  int v6; // esi
  unsigned int SystemImage; // ebx
  struct _UNICODE_STRING v9; // [rsp+30h] [rbp-30h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v11[2]; // [rsp+50h] [rbp-10h] BYREF

  *(_QWORD *)&v9.Length = 2883626LL;
  v9.Buffer = (PWCH)L"\\SystemRoot\\System32\\";
  v11[0] = 3932218LL;
  v11[1] = L"\\SystemRoot\\System32\\Drivers\\";
  v4 = &v9;
  *(_OWORD *)P = 0LL;
  v5 = -2147483647;
  v6 = 0;
  while ( 1 )
  {
    ++v6;
    if ( !(unsigned int)FormFullImageName(v4, a2, (STRING *)P) )
    {
      break;
    }
    SystemImage = MmLoadSystemImage((__int64)P, 0LL, 0LL, v5, (__int64)a1 + 40, (__int64)a1 + 32);
    ExFreePoolWithTag(P[1], 0);
    P[1] = 0LL;
    if ( SystemImage == -1073741411 || SystemImage == -1073741554 )
    {
      return 0;
    }
    if ( SystemImage == -1073741772 )
    {
      v5 &= ~1u;
      v4 = (struct _UNICODE_STRING *)v11;
      if ( v6 < 2 )
      {
        continue;
      }
    }
    return SystemImage;
  }
  return (unsigned int)-1073741801;
}
