/*
 * XREFs of ?VisualTargetSetRoot@CChannel@@UEAAJII@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?QueryResourceInterface@CChannel@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?VisualInsertChild@CChannel@@UEAAJIII_N@Z
 *     ?VisualRemoveAllChildren@CChannel@@UEAAJI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CChannel::VisualTargetSetRoot(CChannel *this, unsigned int a2, unsigned int a3)
{
  int inserted; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  void *v12; // [rsp+50h] [rbp+8h] BYREF
  void *v13; // [rsp+68h] [rbp+20h] BYREF

  if ( *((_QWORD *)this + 8) )
  {
    v12 = 0LL;
    v13 = 0LL;
    v8 = CChannel::QueryResourceInterface(this, a2, &GUID_eacdd04c_117e_4e17_88f4_d1b12b0e3d89, &v13);
    inserted = v8;
    if ( v8 >= 0 )
    {
      if ( !a3 )
      {
        goto LABEL_13;
      }
      if ( v12 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v8 = CChannel::QueryResourceInterface(this, a3, &GUID_4d93059d_097b_4651_9a60_f0f25116e2f3, &v12);
      inserted = v8;
      if ( v8 < 0 )
      {
        v9 = 1601LL;
      }
      else
      {
LABEL_13:
        v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v13 + 24LL))(v13, v12);
        inserted = v8;
        if ( v8 >= 0 )
        {
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v12);
          wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
          return 0LL;
        }
        v9 = 1604LL;
      }
    }
    else
    {
      v9 = 1598LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)v8);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v12);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
  }
  else
  {
    inserted = CChannel::VisualRemoveAllChildren(this, a2);
    if ( inserted < 0 )
    {
      v10 = 1608LL;
    }
    else
    {
      if ( !a3 )
      {
        return 0LL;
      }
      inserted = CChannel::VisualInsertChild(this, a2, a3, 0LL, 0);
      if ( inserted >= 0 )
      {
        return 0LL;
      }
      v10 = 1611LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
      (const char *)(unsigned int)inserted);
  }
  return (unsigned int)inserted;
}
