/*
 * XREFs of ?_Init@?$basic_filebuf@GU?$char_traits@G@std@@@std@@IEAAXPEAU_iobuf@@W4_Initfl@12@@Z
 * Callers:
 *     ??0?$basic_ifstream@GU?$char_traits@G@std@@@std@@QEAA@PEBGHH@Z
 *     ?close@?$basic_filebuf@GU?$char_traits@G@std@@@std@@QEAAPEAV12@XZ
 *     ?setbuf@?$basic_filebuf@GU?$char_traits@G@std@@@std@@MEAAPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@PEAG_J@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::basic_filebuf<unsigned short>::_Init(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  *(_BYTE *)(a1 + 114) = 0;
  *(_BYTE *)(a1 + 124) = a3 == 1;
  std::basic_streambuf<unsigned short>::_Init(a1);
  result = `std::basic_filebuf<unsigned short>::_Init'::`2'::_Stinit;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 128) = a2;
  *(_QWORD *)(a1 + 116) = result;
  return result;
}
