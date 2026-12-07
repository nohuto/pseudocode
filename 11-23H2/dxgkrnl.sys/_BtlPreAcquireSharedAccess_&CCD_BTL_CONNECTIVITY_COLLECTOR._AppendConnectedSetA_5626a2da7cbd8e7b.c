/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DmmAppendCcdConnectedSetForAdapter@@YAJQEAXPEAU_UNICODE_STRING@@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_CONNECTIVITY_COLLECTOR::_AppendConnectedSetAdaptersCallback_0_1_(
        DXGADAPTER *this,
        __int64 a2)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int appended; // ebx
  _QWORD *v7; // rax
  DXGADAPTER *v9; // rcx
  _BYTE v10[8]; // [rsp+20h] [rbp-79h] BYREF
  DXGADAPTER *v11; // [rsp+28h] [rbp-71h]
  char v12; // [rsp+30h] [rbp-69h]
  _BYTE v13[16]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v14; // [rsp+50h] [rbp-49h]
  DXGADAPTER *v15; // [rsp+58h] [rbp-41h]
  char v16; // [rsp+60h] [rbp-39h]
  __int64 v17; // [rsp+68h] [rbp-31h]
  __int64 v18; // [rsp+90h] [rbp-9h]
  DXGADAPTER *v19; // [rsp+98h] [rbp-1h]
  char v20; // [rsp+A0h] [rbp+7h]
  __int64 v21; // [rsp+A8h] [rbp+Fh]

  v11 = this;
  v12 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  v17 = 0LL;
  v13[1] = 0;
  v15 = this;
  v16 = 0;
  if ( this )
  {
    _InterlockedIncrement64((volatile signed __int64 *)this + 3);
    v14 = -1LL;
  }
  v21 = 0LL;
  v19 = this;
  v20 = 0;
  if ( this )
  {
    _InterlockedIncrement64((volatile signed __int64 *)this + 3);
    v18 = -1LL;
  }
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v13, 0LL);
  appended = v4;
  if ( v4 < 0 )
  {
    if ( v4 != -1073741130 )
    {
      goto LABEL_9;
    }
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v7[3] = this;
    v7[4] = *((int *)this + 102);
    v7[5] = *((unsigned int *)this + 101);
    v7[6] = a2;
    goto LABEL_8;
  }
  if ( *((_BYTE *)this + 2833) || DXGADAPTER::IsBddFallbackDriver(this) && !DxgkIsMSBDDFallbackEnabled() )
  {
LABEL_8:
    appended = 0;
    goto LABEL_9;
  }
  appended = DmmAppendCcdConnectedSetForAdapter(v9, (struct _UNICODE_STRING *)(a2 + 8));
LABEL_9:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v13);
  if ( v12 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v10);
  }
  return appended;
}
