/*
 * XREFs of ?VisualInsertChild@CChannel@@UEAAJIII_N@Z
 * Callers:
 *     ?VisualTargetSetRoot@CChannel@@UEAAJII@Z
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CChannelLock@CChannel@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?QueryResourceInterface@CChannel@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::VisualInsertChild(
        CChannel *this,
        unsigned int a2,
        unsigned int a3,
        const char *a4,
        bool a5)
{
  unsigned int v5; // edi
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  int ResourceInterface; // eax
  __int64 v14; // rdx
  void *v15; // [rsp+30h] [rbp-30h] BYREF
  void *v16[2]; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v17[6]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  void *v19; // [rsp+80h] [rbp+20h] BYREF

  v5 = (unsigned int)a4;
  if ( *((_QWORD *)this + 8) )
  {
    if ( (_DWORD)a4 == a3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1449LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        a4);
    }
    v15 = 0LL;
    v19 = 0LL;
    v16[0] = 0LL;
    ResourceInterface = CChannel::QueryResourceInterface(this, a2, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, v16);
    v11 = ResourceInterface;
    if ( ResourceInterface >= 0 )
    {
      ResourceInterface = CChannel::QueryResourceInterface(this, a3, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, &v15);
      v11 = ResourceInterface;
      if ( ResourceInterface >= 0 )
      {
        if ( !v5 )
        {
          goto LABEL_19;
        }
        if ( v19 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ResourceInterface = CChannel::QueryResourceInterface(this, v5, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, &v19);
        v11 = ResourceInterface;
        if ( ResourceInterface < 0 )
        {
          v14 = 1459LL;
        }
        else
        {
LABEL_19:
          ResourceInterface = (*(__int64 (__fastcall **)(void *, void *, bool, void *))(*(_QWORD *)v16[0] + 128LL))(
                                v16[0],
                                v15,
                                a5,
                                v19);
          v11 = ResourceInterface;
          if ( ResourceInterface >= 0 )
          {
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v15);
            wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v16);
            return 0LL;
          }
          v14 = 1464LL;
        }
      }
      else
      {
        v14 = 1456LL;
      }
    }
    else
    {
      v14 = 1455LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)ResourceInterface);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v19);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v15);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)v16);
  }
  else
  {
    CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v16, this);
    CChannel::CheckHandle((__int64)this, a2, 196);
    CChannel::CheckHandle((__int64)this, a3, 196);
    if ( v5 )
    {
      CChannel::CheckHandle((__int64)this, v5, 196);
    }
    if ( v5 == a3 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1473LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        v9);
    }
    v17[0] = 390;
    v17[1] = a2;
    v17[2] = a3;
    v17[3] = v5;
    v17[4] = a5;
    v10 = CChannel::SendCommand(this, v17, 0x14u);
    v11 = v10;
    if ( v10 >= 0 )
    {
      CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v16);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1481LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v10);
    CChannel::CChannelLock::~CChannelLock((CChannel::CChannelLock *)v16);
  }
  return v11;
}
