/*
 * XREFs of ?_PrivOpenNonRelativeUSKeyW@@YAJPEBGKHPEAUtagUSKEY@@@Z @ 0x18003E2E4
 * Callers:
 *     SHRegOpenUSKeyW @ 0x18003E440 (SHRegOpenUSKeyW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall _PrivOpenNonRelativeUSKeyW(PCWSTR SourceString, int a2, int a3, struct tagUSKEY *a4)
{
  __int64 result; // rax

  memset_0(a4, 0, 0x228uLL);
  *((_DWORD *)a4 + 136) = a2;
  if ( (int)StringCchCopyW((unsigned __int16 *)a4 + 16, 0x100uLL, SourceString) < 0 )
    return 111LL;
  if ( a3 )
  {
    result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)a4 + 16, 0LL);
    *((_QWORD *)a4 + 1) = -2147483647LL;
  }
  else
  {
    result = RegOpenKeyExInternalW(HKEY_CURRENT_USER, SourceString, (__int64)a4, 0LL);
    *((_QWORD *)a4 + 3) = -2147483646LL;
    if ( (_DWORD)result == 2 )
    {
      result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, (__int64)a4 + 16, 0LL);
      *((_QWORD *)a4 + 3) = 0LL;
    }
  }
  return result;
}
