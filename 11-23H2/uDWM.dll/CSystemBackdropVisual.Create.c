/*
 * XREFs of ?Create@CSystemBackdropVisual@@SAJW4SYSTEMBACKDROP_TYPE@@PEAPEAV1@@Z
 * Callers:
 *     ?CloneVisualTree@CAcrylicSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CLightMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?CloneVisualTree@CMicaSystemBackdropVisual@@UEAAJPEAPEAVCVisual@@W4CloneOptions@@@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??0CSystemBackdropVisual@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemBackdropVisual::Create(int a1, CSystemBackdropVisual **a2)
{
  int v3; // ecx
  CBaseObject *v4; // rax
  CSystemBackdropVisual *v5; // rbx
  void **v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // ecx
  CBaseObject *v11; // rax
  __int64 v12; // r9
  __int64 v13; // rdx
  CBaseObject *v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CBaseObject *v16; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v16 = 0LL;
  v3 = a1 - 2;
  if ( v3 )
  {
    v10 = v3 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        v8 = -2147418113;
        v12 = 2147549183LL;
        v13 = 37LL;
        goto LABEL_18;
      }
      v11 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                             WPF::g_pProcessHeap,
                             312LL);
      v5 = v11;
      v16 = v11;
      if ( v11 )
      {
        memset_0(v11, 0, 0x138uLL);
        CSystemBackdropVisual::CSystemBackdropVisual(v5);
        v6 = &CLightMicaSystemBackdropVisual::`vftable';
        goto LABEL_4;
      }
    }
    else
    {
      v14 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                             WPF::g_pProcessHeap,
                             312LL);
      v5 = v14;
      v16 = v14;
      if ( v14 )
      {
        memset_0(v14, 0, 0x138uLL);
        CSystemBackdropVisual::CSystemBackdropVisual(v5);
        v6 = &CAcrylicSystemBackdropVisual::`vftable';
        goto LABEL_4;
      }
    }
  }
  else
  {
    v4 = (CBaseObject *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 16LL))(
                          WPF::g_pProcessHeap,
                          312LL);
    v5 = v4;
    v16 = v4;
    if ( v4 )
    {
      memset_0(v4, 0, 0x138uLL);
      CSystemBackdropVisual::CSystemBackdropVisual(v5);
      v6 = &CMicaSystemBackdropVisual::`vftable';
LABEL_4:
      *(_QWORD *)v5 = v6;
      goto LABEL_5;
    }
  }
  v5 = 0LL;
LABEL_5:
  v16 = v5;
  if ( v5 )
  {
    v7 = (*(__int64 (__fastcall **)(CSystemBackdropVisual *))(*(_QWORD *)v5 + 8LL))(v5);
    v8 = v7;
    if ( v7 >= 0 )
    {
      *a2 = v5;
      return 0LL;
    }
    v12 = (unsigned int)v7;
    v13 = 42LL;
  }
  else
  {
    v8 = -2147024882;
    v12 = 2147942414LL;
    v13 = 40LL;
  }
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
    (const char *)v12);
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v16);
  return v8;
}
