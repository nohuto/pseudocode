/*
 * XREFs of TestControlReporting @ 0x18008B360
 * Callers:
 *     TestReport @ 0x180078C80 (TestReport.c)
 * Callees:
 *     sub_1800E2BC8 @ 0x1800E2BC8 (sub_1800E2BC8.c)
 *     sub_1801749AC @ 0x1801749AC (sub_1801749AC.c)
 */

__int64 __fastcall TestControlReporting(int a1)
{
  int v1; // ecx
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( a1 )
  {
    v1 = a1 - 1;
    if ( v1 )
    {
      if ( v1 == 1 )
        _InterlockedIncrement(&dword_180383D50);
    }
    else
    {
      return sub_1801749AC(
               retaddr,
               399LL,
               "mincore\\testinproduction\\include\\tip_api_impl.h",
               _InterlockedDecrement(&dword_180383D50) == -1,
               "Cannot resume reporting on a test that is not silenced");
    }
  }
  else if ( qword_180383D70 )
  {
    return sub_1800E2BC8();
  }
  return result;
}
