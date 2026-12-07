/*
 * XREFs of ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_AddItems@CTransferConfirmation@@AEAAJHPEBUCONFIRM_ITEM_INFO@@@Z
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ
 *     ?_GetFileOpFromSTGOP@@YAKW4STGOP@@@Z
 *     ?_SetDialog@CTransferConfirmation@@AEAAXH@Z
 *     ?_SetResources@CTransferConfirmation@@AEAAJHHHW4SHSTOCKICONID@@@Z
 *     IsEqualGUID
 */

__int64 __fastcall CTransferConfirmation::_GetElevatedDialogSettings(HLOCAL *this, const struct tagDLGINFO *a2)
{
  int FileOpFromSTGOP; // r14d
  int v5; // edi
  __int64 v6; // r8
  __int64 result; // rax
  void *v8; // [rsp+20h] [rbp-18h]

  CTransferConfirmation::_SetDialog((CTransferConfirmation *)this, 16922);
  FileOpFromSTGOP = _GetFileOpFromSTGOP((enum STGOP)*((_DWORD *)this + 9));
  if ( IsEqualGUID((HLOCAL *)((char *)this + 44), STCONFIRM_ACCESS_DENIED_DEST_STORAGE)
    || IsEqualGUID((HLOCAL *)((char *)this + 44), STCONFIRM_ACCESS_DENIED_DEST_STREAM) )
  {
    v5 = *((_DWORD *)this + 10) != 0 ? 17112 : 17105;
  }
  else
  {
    v5 = *((_DWORD *)this + 10) != 0 ? 17097 : 17089;
  }
  LocalFree(this[28]);
  result = TResourceStringAllocCopyEx<unsigned short *>(
             hinst,
             v5 + FileOpFromSTGOP,
             v6,
             (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
             v8,
             (char *)this + 224);
  if ( (int)result >= 0 )
  {
    CTransferConfirmation::_SetResources(
      (CTransferConfirmation *)this,
      *((_DWORD *)a2 + 3),
      *((unsigned int *)a2 + 4),
      0,
      (enum SHSTOCKICONID)-1);
    if ( *((_DWORD *)a2 + 7) )
    {
      CTransferConfirmation::_AddStatus((CTransferConfirmation *)this);
    }
    result = CTransferConfirmation::_AddItems(
               (struct IShellItem **)this,
               *((_DWORD *)a2 + 8),
               (const struct tagDLGINFO *)((char *)a2 + 36));
  }
  *((_DWORD *)this + 33) = 1;
  return result;
}
