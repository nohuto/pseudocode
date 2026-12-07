/*
 * XREFs of ?QueryResourceInterface@CChannel@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?VisualInsertChild@CChannel@@UEAAJIII_N@Z
 *     ?VisualRemoveAllChildren@CChannel@@UEAAJI@Z
 *     ?VisualRemoveChild@CChannel@@UEAAJII@Z
 *     ?VisualTargetSetRoot@CChannel@@UEAAJII@Z
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ?IsValidHandle@CChannel@@AEAA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::QueryResourceInterface(CChannel *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v8; // ebx
  __int64 (__fastcall ***v9)(_QWORD, const struct _GUID *, void **); // rcx
  _BYTE v11[24]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v11, this);
  if ( CChannel::IsValidHandle(this, a2) )
  {
    *a4 = 0LL;
    v9 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 2) + 16LL * (a2 - 1) + 8);
    v8 = (**v9)(v9, a3, a4);
  }
  else
  {
    v8 = -2147024890;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      534LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)0x80070006LL);
  }
  CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v11);
  return v8;
}
