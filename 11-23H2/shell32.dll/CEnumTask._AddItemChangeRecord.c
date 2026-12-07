/*
 * XREFs of ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z
 * Callers:
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z
 *     ?_EmptyViewForIncrEnum@CEnumTask@@AEAAXXZ
 *     ?_RemoveObject@CEnumTask@@AEAAJHPEBUtagITEMKEY@@@Z
 *     ?_UpdateObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@1@Z
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z
 */

__int64 __fastcall CEnumTask::_AddItemChangeRecord(HDSA *this, struct tagITEM_CHANGE_RECORD *a2)
{
  HDSA *v2; // rbx
  __int64 result; // rax

  v2 = this + 22;
  if ( !this[22] )
  {
    CDSA_Base<tagITEM_CHANGE_RECORD>::Create(this + 22, 128);
  }
  result = 2147942414LL;
  if ( *v2 )
  {
    return CDSA_Base<tagITEM_CHANGE_RECORD>::AppendItem(v2, a2);
  }
  return result;
}
