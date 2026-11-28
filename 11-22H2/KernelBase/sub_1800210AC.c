/*
 * XREFs of sub_1800210AC @ 0x1800210AC
 * Callers:
 *     SHRegOpenUSKeyW @ 0x180021190 (SHRegOpenUSKeyW.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_1800210AC(PCWSTR SourceString, int a2, int a3, __int64 a4)
{
  __int64 result; // rax

  memset((void *)a4, 0, 0x228uLL);
  *(_DWORD *)(a4 + 544) = a2;
  if ( (int)sub_180022D30(a4 + 32, 256LL, SourceString) < 0 )
    return 111LL;
  if ( a3 )
  {
    result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, a4 + 16, 0LL);
    *(_QWORD *)(a4 + 8) = -2147483647LL;
  }
  else
  {
    result = RegOpenKeyExInternalW(HKEY_CURRENT_USER, SourceString, a4, 0LL);
    *(_QWORD *)(a4 + 24) = -2147483646LL;
    if ( (_DWORD)result == 2 )
    {
      result = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, SourceString, a4 + 16, 0LL);
      *(_QWORD *)(a4 + 24) = 0LL;
    }
  }
  return result;
}
