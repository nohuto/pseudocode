/*
 * XREFs of ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 * Callers:
 *     ?ClearClip@CCursorClip@@QEAAXXZ
 *     ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 *     ?OnDisplayStateChange@CCursorClip@@QEAAXW4CursorDisplayChangeOptions@@@Z
 *     ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     _tlgKeywordOn
 *     ApiSetEditionInternalSetCursorPos
 *     SendAppClipChanged
 */

void __fastcall CCursorClip::UpdateClipRect(struct tagRECT *this, struct tagRECT *a2)
{
  LONG left; // r9d
  LONG right; // r8d
  LONG top; // ecx
  LONG bottom; // r10d
  LONG v7; // eax
  LONG v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagRECT v13; // [rsp+40h] [rbp-18h] BYREF
  LONG v14; // [rsp+60h] [rbp+8h] BYREF
  LONG v15; // [rsp+68h] [rbp+10h] BYREF
  LONG v16; // [rsp+70h] [rbp+18h] BYREF
  LONG v17; // [rsp+78h] [rbp+20h] BYREF

  left = this->left;
  right = this->right;
  top = this->top;
  if ( left <= a2->left )
  {
    left = a2->left;
  }
  bottom = this->bottom;
  if ( right >= a2->right )
  {
    right = a2->right;
  }
  a2->left = left;
  v7 = a2->top;
  a2->right = right;
  if ( top <= v7 )
  {
    top = v7;
  }
  v8 = a2->bottom;
  a2->top = top;
  if ( bottom >= v8 )
  {
    bottom = v8;
  }
  a2->bottom = bottom;
  if ( left > right || top > bottom )
  {
    *a2 = *this;
  }
  this[1] = *a2;
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    v14 = this[1].bottom;
    v15 = this[1].right;
    v16 = this[1].top;
    v17 = this[1].left;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1C027F830,
      byte_1C0254311,
      v11,
      v12,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14);
  }
  v9 = *(_QWORD *)&this[1].left;
  v13 = 0LL;
  v10 = v9 - *(_QWORD *)&this->left;
  if ( !v10 )
  {
    v10 = *(_QWORD *)&this[1].right - *(_QWORD *)&this->right;
  }
  if ( v10 )
  {
    v13 = this[1];
  }
  CPushLock::ReleaseLock((CPushLock *)&this[2]);
  SendAppClipChanged(&v13);
  ApiSetEditionInternalSetCursorPos(*((_DWORD *)gpsi + 1240), *((_DWORD *)gpsi + 1241), 2u);
  CPushLock::AcquireLockExclusive((PULONG_PTR)&this[2]);
}
