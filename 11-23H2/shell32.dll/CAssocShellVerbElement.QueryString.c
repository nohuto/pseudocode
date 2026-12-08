/*
 * XREFs of ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetHandlerClsid@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?WantsSkipCloudDownload@CAssocShellVerbElement@@AEAAJXZ
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$_QuerySourceAny@V_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@CAssocElement@@IEAAJW4ASSOCQUERY@@0PEBGAEBV_lambda_dfb37409bb15dfff50d1c0491f1e76a6_@@@Z
 *     ?_ExeFromCmd@@YAJPEBGW4EvaluateSystemCommandTemplateOptions@@PEAPEAG@Z
 *     ?_GetAppDelegate@CAssocShellVerbElement@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?_GetSupportedProtocols@CAssocShellVerbElement@@AEAAJPEAPEAG@Z
 *     ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAssocShellVerbElement::QueryString(__int64 a1, int a2, const WCHAR *a3, LPWSTR *a4)
{
  HKEY *v8; // r14
  int Source; // ebx
  const WCHAR *v11; // r8
  unsigned __int64 v12; // r9
  WCHAR *v14; // rax
  WCHAR *v15; // rcx
  __int64 v16; // r8
  WCHAR *v17; // rdx
  __int64 i; // r9
  WCHAR v19; // r10
  WCHAR *v20; // rax
  __int64 v21; // rax
  unsigned __int64 v22; // rdi
  void *v23; // rcx
  int v24; // [rsp+20h] [rbp-68h]
  LPVOID pv[2]; // [rsp+30h] [rbp-58h] BYREF

  *a4 = 0LL;
  v8 = (HKEY *)(a1 - 8);
  pv[0] = (LPVOID)(a1 - 8);
  pv[1] = a4;
  Source = CAssocElement::_QuerySourceAny<_lambda_dfb37409bb15dfff50d1c0491f1e76a6_>(
             a1 - 8,
             327680,
             a2,
             a3,
             (PCWSTR **)pv);
  if ( Source >= 0 )
  {
    return (unsigned int)Source;
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 72LL))(*(_QWORD *)(a1 + 32))
    && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32))
    && (a2 == 35061768 || a2 == 35061785 || a2 == 458757 || a2 == 34013211) )
  {
    Source = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const WCHAR *, LPWSTR *))(**(_QWORD **)(a1 + 32) + 56LL))(
               *(_QWORD *)(a1 + 32),
               (unsigned int)a2,
               a3,
               a4);
    if ( Source >= 0 )
    {
      return (unsigned int)Source;
    }
  }
  if ( a2 > 34013202 )
  {
    if ( a2 == 34013210 )
    {
      return (unsigned int)CAssocShellVerbElement::_GetHandlerModule(v8, (char **)a4);
    }
    if ( a2 != 34013211 )
    {
      if ( (a2 == 35061768 || a2 == 35061785)
        && !(*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32)) )
      {
        Source = CAssocShellVerbElement::_GetAppDelegate(
                   (CAssocShellVerbElement *)v8,
                   &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
                   pv);
        if ( Source >= 0 )
        {
          Source = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, LPWSTR *))(*(_QWORD *)pv[0] + 24LL))(
                     pv[0],
                     (unsigned int)a2,
                     0LL,
                     a4);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv[0] + 16LL))(pv[0]);
        }
      }
      return (unsigned int)Source;
    }
LABEL_49:
    pv[0] = 0LL;
    Source = CAssocElement::QueryString(a1, 34013184, 0LL, (PCWSTR *)pv);
    if ( Source >= 0 )
    {
      Source = _ExeFromCmd((WCHAR *)pv[0], a2 == 34013211, (char **)a4);
    }
    v23 = pv[0];
    pv[0] = 0LL;
    CoTaskMemFree(v23);
    return (unsigned int)Source;
  }
  switch ( a2 )
  {
    case 34013202:
      if ( (int)CAssocShellVerbElement::QueryExists(a1, 33685521, a3) < 0 )
      {
        return (unsigned int)Source;
      }
      return (unsigned int)CAssocShellVerbElement::QueryString(a1, 34013184, a3, a4);
    case 33619975:
      goto LABEL_49;
    case 33619996:
      return (unsigned int)CAssocShellVerbElement::_GetSupportedProtocols(v8, (char **)a4);
    case 34013187:
      Source = CAssocShellVerbElement::QueryString(a1, 33619975, 0LL, a4);
      if ( Source >= 0 )
      {
        PathRemoveExtensionW(*a4);
        PathStripPathW(*a4);
      }
      break;
    case 34013188:
      *a4 = 0LL;
      if ( is_mul_ok(7uLL, 2uLL) )
      {
        v14 = (WCHAR *)CoTaskMemAlloc(0xEuLL);
        v15 = v14;
        *a4 = v14;
        if ( v14 )
        {
          Source = 0;
          v16 = 7LL;
          v17 = v14;
          for ( i = 0LL; v16 != 1; ++i )
          {
            v19 = *(WCHAR *)((char *)v17 + (char *)L"System" - (char *)v14);
            if ( !v19 )
            {
              break;
            }
            *v17++ = v19;
            --v16;
          }
          v20 = v17 - 1;
          if ( v16 )
          {
            v20 = v17;
          }
          *v20 = 0;
          v21 = i - 1;
          if ( v16 )
          {
            v21 = i;
          }
          v22 = 7 - v21;
          if ( v16 && v22 > 1 && 2 * v22 > 2 )
          {
            memset_0(&v15[v21 + 1], 0, 2 * v22 - 2);
          }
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
    case 34013195:
      v11 = (const WCHAR *)(a1 + 40);
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( v11[v12] );
      return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(
                             (unsigned int)(a2 - 34013188),
                             33619975LL,
                             v11,
                             v12,
                             v24,
                             (char **)a4);
    default:
      return (unsigned int)Source;
  }
  return (unsigned int)Source;
}
