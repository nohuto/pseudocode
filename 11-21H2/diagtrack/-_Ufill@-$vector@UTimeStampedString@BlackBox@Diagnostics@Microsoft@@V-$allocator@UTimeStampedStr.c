/*
 * XREFs of ?_Ufill@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU3456@_KU_Value_init_tag@2@@Z @ 0x1800769CC
 * Callers:
 *     ??0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800768FC (--0CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801DAAFC (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UTimeStampedString@BlackBox@Diagnostics@Mi.c)
 *     ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801DAEA8 (-Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801756B4 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 */

_OWORD *__fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Ufill(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _OWORD *v3; // rbx
  _QWORD *v4; // rax

  v3 = (_OWORD *)a2;
  if ( a3 )
  {
    v4 = (_QWORD *)(a2 + 40);
    do
    {
      *v3 = 0LL;
      v3[1] = 0LL;
      v3[2] = 0LL;
      *(_QWORD *)v3 = -1LL;
      v3 += 3;
      *(v4 - 4) = -1LL;
      *(v4 - 1) = 0LL;
      *v4 = 7LL;
      *((_WORD *)v4 - 12) = 0;
      v4 += 6;
      --a3;
    }
    while ( a3 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(v3, v3);
  return v3;
}
