/*
 * XREFs of ?close@?$basic_filebuf@GU?$char_traits@G@std@@@std@@QEAAPEAV12@XZ
 * Callers:
 *     ??1?$basic_filebuf@GU?$char_traits@G@std@@@std@@UEAA@XZ
 * Callees:
 *     ?_Endwrite@?$basic_filebuf@GU?$char_traits@G@std@@@std@@IEAA_NXZ
 *     ?_Init@?$basic_filebuf@GU?$char_traits@G@std@@@std@@IEAAXPEAU_iobuf@@W4_Initfl@12@@Z
 */

__int64 __fastcall std::basic_filebuf<unsigned short>::close(__int64 a1)
{
  __int64 v2; // rbx

  if ( !*(_QWORD *)(a1 + 128)
    || (v2 = a1 & -(__int64)std::basic_filebuf<unsigned short>::_Endwrite(a1), fclose(*(FILE **)(a1 + 128))) )
  {
    v2 = 0LL;
  }
  std::basic_filebuf<unsigned short>::_Init(a1, 0LL, 2);
  return v2;
}
