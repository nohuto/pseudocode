/*
 * XREFs of GetStagingTexture
 * Callers:
 *     ?DebugInspectTexture@@YAJPEAUID3D11Texture2D@@I@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetStagingTexture(struct ID3D11Texture2D *a1, __int64 *a2)
{
  struct ID3D11Texture2DVtbl *lpVtbl; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v15[28]; // [rsp+48h] [rbp-38h] BYREF
  int v16; // [rsp+64h] [rbp-1Ch]
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]
  int v19; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  ((void (__fastcall *)(struct ID3D11Texture2D *, _BYTE *))a1->lpVtbl->GetDesc)(a1, v15);
  if ( v16 == 3 )
  {
    *a2 = (__int64)a1;
    ((void (__fastcall *)(struct ID3D11Texture2D *))a1->lpVtbl->AddRef)(a1);
    return 0LL;
  }
  else
  {
    lpVtbl = a1->lpVtbl;
    v13 = 0LL;
    ((void (__fastcall *)(struct ID3D11Texture2D *, __int64 **))lpVtbl->GetDevice)(a1, &v13);
    v6 = *v13;
    v14 = 0LL;
    (*(void (__fastcall **)(__int64 *, __int64 *))(v6 + 320))(v13, &v14);
    v17 = 0;
    v19 = 0;
    v16 = 3;
    v18 = 0x20000;
    v7 = *v13;
    v12 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _BYTE *, _QWORD, __int64 *))(v7 + 40))(v13, v15, 0LL, &v12);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, const GUID *, __int64, const char *))(*(_QWORD *)v12 + 40LL))(
              v12,
              &WKPDID_D3DDebugObjectName,
              25LL,
              "DWM Temp Readback (debug)");
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          135LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\surfacedebug.cpp",
          (const char *)(unsigned int)v10);
      }
      (*(void (__fastcall **)(__int64, __int64, struct ID3D11Texture2D *))(*(_QWORD *)v14 + 376LL))(v14, v12, a1);
      v11 = v12;
      v12 = 0LL;
      v9 = 0;
      *a2 = v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        131LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\surfacedebug.cpp",
        (const char *)(unsigned int)v8);
    }
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v12);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>(&v14);
    wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v13);
    return v9;
  }
}
