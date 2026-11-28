/*
 * XREFs of ??$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18015DCD8
 * Callers:
 *     ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18018187C (--$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$vector@UUploadWorkDefinit.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x18015DD64 (--$_Destroy_range@V-$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUU.c)
 */

_BYTE *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::UploadWorkDefinition *>(
        _QWORD *a1,
        _QWORD *a2,
        _BYTE *a3)
{
  _QWORD *v4; // r8
  _BYTE *v5; // r9

  if ( a1 != a2 )
  {
    v4 = a1 + 4;
    v5 = (_BYTE *)(a3 - (_BYTE *)a1);
    do
    {
      *a3 = *((_BYTE *)v4 - 32);
      a3 += 40;
      *((_BYTE *)v4 + (_QWORD)v5 - 31) = *((_BYTE *)v4 - 31);
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 24) = 0LL;
      *(_QWORD *)((char *)v4 + (_QWORD)v5 - 8) = 0LL;
      *(_QWORD *)&v5[(_QWORD)v4] = 0LL;
      *(_OWORD *)((char *)v4 + (_QWORD)v5 - 24) = *(_OWORD *)(v4 - 3);
      *(_OWORD *)((char *)v4 + (_QWORD)v5 - 8) = *(_OWORD *)(v4 - 1);
      *(v4 - 1) = 0LL;
      *v4 = 7LL;
      *((_WORD *)v4 - 12) = 0;
      v4 += 5;
    }
    while ( v4 - 4 != a2 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(a3, a3);
  return a3;
}
