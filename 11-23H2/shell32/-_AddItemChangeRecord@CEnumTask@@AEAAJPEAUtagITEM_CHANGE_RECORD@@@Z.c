/*
 * XREFs of ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z @ 0x18057E6F4
 * Callers:
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x18057E744 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ @ 0x18057EA74 (-_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ.c)
 *     ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z @ 0x180580B6C (-_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z.c)
 *     ?_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z @ 0x18058100C (-_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18005BDE4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z @ 0x180579BC8 (-AppendItem@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z.c)
 */

__int64 __fastcall CEnumTask::_AddItemChangeRecord(HDSA *this, struct tagITEM_CHANGE_RECORD *a2)
{
  HDSA *v2; // rbx
  __int64 result; // rax

  v2 = this + 22;
  if ( !this[22] )
    CDSA_Base<tagITEM_CHANGE_RECORD>::Create(this + 22, 128);
  result = 2147942414LL;
  if ( *v2 )
    return CDSA_Base<tagITEM_CHANGE_RECORD>::AppendItem(v2, a2);
  return result;
}
