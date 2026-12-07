/*
 * XREFs of ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@IIPEAUtagRECT@@2IPEBU4@IPEAE@Z
 * Callers:
 *     ?Blt@DXGCONTEXT@@QEAAJIIIPEAPEAV1@PEAUtagRECT@@IPEBU2@PEAVCOREDEVICEACCESS@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessageStatusReturn@DXG_VMBUS_CHANNEL_BASE@@QEAAJPEAEPEAUDXGKVMB_COMMAND_BASE@@IPEAU_MDL@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        struct DXGPROCESS *a2,
        struct DXGCONTEXT *a3,
        int a4,
        unsigned int a5,
        struct tagRECT *a6,
        struct tagRECT *a7,
        unsigned int a8,
        const struct tagRECT *a9,
        unsigned int Size,
        unsigned __int8 *a11)
{
  unsigned int v12; // r14d
  __int64 v13; // rbx
  const wchar_t *v14; // r9
  struct DXGKVMB_COMMAND_BASE *v16; // rbx
  int v17; // eax
  __int64 v18; // rsi
  struct DXGKVMB_COMMAND_BASE *v22[2]; // [rsp+70h] [rbp-158h] BYREF
  unsigned int v23; // [rsp+80h] [rbp-148h]

  v12 = 16 * a8;
  if ( a8 > 0x2000 )
  {
    v13 = 11159LL;
    WdLogSingleEntry1(2LL, 11159LL);
    v14 = L"SubRectCount is invalid";
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v14, v13, 0LL, 0LL, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( Size > 0x20000 )
  {
    v13 = 11164LL;
    WdLogSingleEntry1(2LL, 11164LL);
    v14 = L"PrivateDriverDataSize is invalid";
    goto LABEL_3;
  }
  *(_OWORD *)v22 = 0LL;
  v23 = 0;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)v22, this, v12 + Size + 80, 0LL, 0LL, 0LL);
  v16 = v22[0];
  if ( v22[0] )
  {
    *(_QWORD *)v22[0] = 0LL;
    *((_DWORD *)v16 + 2) = 0;
    *((_BYTE *)v16 + 12) = 0;
    *((_DWORD *)v16 + 3) &= 0x1FFu;
    *((_QWORD *)v16 + 2) = 38LL;
    *((_DWORD *)v16 + 2) = *((_DWORD *)a2 + 126);
    *((_DWORD *)v16 + 6) = *(_DWORD *)(*((_QWORD *)a3 + 2) + 472LL);
    *((_DWORD *)v16 + 7) = *((_DWORD *)a3 + 7);
    *((_DWORD *)v16 + 8) = a4;
    *((_DWORD *)v16 + 9) = a5;
    *(struct tagRECT *)((char *)v16 + 40) = *a6;
    *(struct tagRECT *)((char *)v16 + 56) = *a7;
    *((_DWORD *)v16 + 18) = a8;
    *((_DWORD *)v16 + 19) = Size;
    if ( a8 )
    {
      memmove((char *)v16 + 80, a9, v12);
    }
    if ( Size )
    {
      if ( &a11[Size] < a11 || (unsigned __int64)&a11[Size] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove((char *)v16 + v12 + 80, a11, Size);
    }
    v17 = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
            (struct _KTHREAD **)this,
            (unsigned __int8 *)v22[1],
            v22[0],
            v23);
    v18 = v17;
    if ( v17 < 0 )
    {
      WdLogSingleEntry1(2LL, v17);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"VmBusSendBlt failed: 0x%I64x", v18, 0LL, 0LL, 0LL, 0LL);
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v22);
    return (unsigned int)v18;
  }
  else
  {
    WdLogSingleEntry1(6LL, 11172LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate input buffer",
      11172LL,
      0LL,
      0LL,
      0LL,
      0LL);
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)v22);
    return 3221225495LL;
  }
}
