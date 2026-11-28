/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18000CAE0
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18000CAE0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ @ 0x1802B2F4C (-WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B368C (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B398C (-_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B39DC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B94 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18000CAE0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z @ 0x18000CC48 (--$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z @ 0x1801A41CE (-_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z.c)
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x1802B2410 (-QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1802B27B0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B368C (-_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B39DC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1802B3B94 (-_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, unsigned int a2, __int64 a3, LPWSTR *a4)
{
  CAssocShellVerbElement *v8; // r14
  int Source; // ebx
  __int64 v11; // r8
  __int64 v12; // r9
  _WORD *v14; // rax
  _WORD *v15; // rcx
  __int64 v16; // r8
  _WORD *v17; // rdx
  __int64 i; // r9
  __int16 v19; // r10
  _WORD *v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  void *v23; // rcx
  LPVOID pv[2]; // [rsp+30h] [rbp-58h] BYREF

  *a4 = 0LL;
  v8 = (CAssocShellVerbElement *)(a1 - 8);
  pv[0] = (LPVOID)(a1 - 8);
  pv[1] = a4;
  Source = CAssocElement::_QuerySourceAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(a1 - 8, 327680LL, a2, a3, pv);
  if ( Source >= 0 )
    return (unsigned int)Source;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 35061768 || a2 == 35061785 || a2 == 458757 || a2 == 34013211) )
  {
    Source = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, LPWSTR *))(**(_QWORD **)(a1 + 32) + 56LL))(
               *(_QWORD *)(a1 + 32),
               a2,
               a3,
               a4);
    if ( Source >= 0 )
      return (unsigned int)Source;
  }
  if ( (int)a2 > 34013202 )
  {
    if ( a2 == 34013210 )
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(v8, a4);
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        Source = CAssocShellVerbElement::_GetAppDelegate(v8, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, pv);
        if ( Source >= 0 )
        {
          Source = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPWSTR *))(*(_QWORD *)pv[0] + 24LL))(
                     pv[0],
                     a2,
                     0LL,
                     a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
        }
      }
      return (unsigned int)Source;
    }
LABEL_49:
    pv[0] = 0LL;
    Source = CAssocElement::QueryString(a1, 34013184LL, 0LL, pv);
    if ( Source >= 0 )
      Source = _ExeFromCmd(pv[0], a2 == 34013211, a4);
    v23 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v23);
    return (unsigned int)Source;
  }
  switch ( a2 )
  {
    case 0x2070012u:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521LL, a3) < 0 )
        return (unsigned int)Source;
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184LL, a3, a4);
    case 0x2010007u:
      goto LABEL_49;
    case 0x201001Cu:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(v8, a4);
    case 0x2070003u:
      Source = CAssocShellVerbElement::QueryString(a1, 33619975LL, 0LL, a4);
      if ( Source >= 0 )
      {
        PathRemoveExtensionW(*a4);
        PathStripPathW(*a4);
      }
      break;
    case 0x2070004u:
      *a4 = 0LL;
      if ( is_mul_ok(7uLL, 2uLL) )
      {
        v14 = CoTaskMemAlloc(0xEuLL);
        v15 = v14;
        *a4 = v14;
        if ( v14 )
        {
          Source = 0;
          v16 = 7LL;
          v17 = v14;
          for ( i = 0LL; v16 != 1; ++i )
          {
            v19 = *(_WORD *)((char *)v17 + (char *)L"System" - (char *)v14);
            if ( !v19 )
              break;
            *v17++ = v19;
            --v16;
          }
          v20 = v17 - 1;
          if ( v16 )
            v20 = v17;
          *v20 = 0;
          v21 = i - 1;
          if ( v16 )
            v21 = i;
          v22 = 7 - v21;
          if ( v16 && v22 > 1 && 2 * v22 > 2 )
            memset_0(&v15[v21 + 1], 0, 2 * v22 - 2);
        }
        else
        {
          Source = -2147024882;
        }
      }
      else
      {
        Source = -2147024362;
      }
      break;
    case 0x207000Bu:
      v11 = a1 + 40;
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v11 + 2 * v12) );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(7, 33619975, v11, v12);
    default:
      return (unsigned int)Source;
  }
  return (unsigned int)Source;
}
