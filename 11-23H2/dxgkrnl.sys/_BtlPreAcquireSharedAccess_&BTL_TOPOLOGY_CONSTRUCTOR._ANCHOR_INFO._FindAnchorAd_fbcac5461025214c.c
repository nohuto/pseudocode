/*
 * XREFs of _BtlPreAcquireSharedAccess_&BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_FindAnchorAdaptersCallback@_ANCHOR_INFO@BTL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVDXGADAPTER@@PEAX@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback_0_1_(
        DXGADAPTER *this,
        _DWORD *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int AnchorAdaptersCallback; // ebx
  _QWORD *v7; // rax
  struct DXGADAPTER *v9; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-C8h] BYREF
  DXGADAPTER *v11; // [rsp+28h] [rbp-C0h]
  char v12; // [rsp+30h] [rbp-B8h]
  _BYTE v13[144]; // [rsp+40h] [rbp-A8h] BYREF

  v11 = this;
  v12 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v13, this, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v13, 0LL);
  AnchorAdaptersCallback = v4;
  if ( v4 < 0 )
  {
    if ( v4 != -1073741130 )
    {
      goto LABEL_5;
    }
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v7[3] = this;
    v7[4] = *((int *)this + 102);
    v7[5] = *((unsigned int *)this + 101);
    v7[6] = a2;
    goto LABEL_4;
  }
  if ( *((_BYTE *)this + 2833) || DXGADAPTER::IsBddFallbackDriver(this) && !DxgkIsMSBDDFallbackEnabled() )
  {
LABEL_4:
    AnchorAdaptersCallback = 0;
    goto LABEL_5;
  }
  AnchorAdaptersCallback = BTL_TOPOLOGY_CONSTRUCTOR::_ANCHOR_INFO::_FindAnchorAdaptersCallback(v9, a2);
LABEL_5:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v13);
  if ( v12 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  }
  return AnchorAdaptersCallback;
}
