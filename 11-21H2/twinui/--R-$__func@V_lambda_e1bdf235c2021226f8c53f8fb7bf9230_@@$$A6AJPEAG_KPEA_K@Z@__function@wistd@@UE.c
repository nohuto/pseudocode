/*
 * XREFs of ??R?$__func@V_lambda_e1bdf235c2021226f8c53f8fb7bf9230_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x18040C740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_e1bdf235c2021226f8c53f8fb7bf9230_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        WCHAR **a2,
        DWORD *a3,
        _QWORD **a4)
{
  DWORD v4; // eax
  _QWORD *v5; // rdi
  WCHAR *v6; // r8
  unsigned int v7; // ebx
  const char *v8; // r9
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  DWORD dwSize; // [rsp+30h] [rbp+8h] BYREF

  v4 = *a3;
  v5 = *a4;
  v6 = *a2;
  dwSize = v4;
  v7 = 0;
  if ( QueryFullProcessImageNameW(**(HANDLE **)(a1 + 8), **(_DWORD **)(a1 + 16), v6, &dwSize) )
  {
    v9 = dwSize + 1;
    goto LABEL_6;
  }
  if ( GetLastError() == 122 )
  {
    v9 = 2 * dwSize;
LABEL_6:
    *v5 = v9;
    return v7;
  }
  return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                         retaddr,
                         (void *)0xFE,
                         (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                         v8);
}
