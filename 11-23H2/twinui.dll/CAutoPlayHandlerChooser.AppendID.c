/*
 * XREFs of ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z
 * Callers:
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall CAutoPlayHandlerChooser::AppendID(
        CAutoPlayHandlerChooser *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned __int16 *v5; // rsi
  __int64 v6; // rdx
  int v7; // edi
  LPVOID *v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned __int64 v18; // r12
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rbx
  unsigned __int16 v23; // ax
  __int64 Descendent; // rax
  _DWORD *Children; // rax
  int v26; // ecx
  __int64 *v27; // rax
  __int64 v29; // [rsp+20h] [rbp-40h]
  __int64 v30; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v31; // [rsp+30h] [rbp-30h] BYREF
  wchar_t Buffer[12]; // [rsp+38h] [rbp-28h] BYREF

  v31 = 0LL;
  v5 = 0LL;
  if ( _ultow_s(a3, Buffer, 0xBuLL, 10) )
  {
    v7 = -2147467259;
    goto LABEL_40;
  }
  v8 = (LPVOID *)((char *)this + 264);
  v9 = -1LL;
  v10 = *((_QWORD *)this + 33);
  if ( v10 )
  {
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( *(_WORD *)(v10 + 2 * v16) );
    v17 = -1LL;
    do
    {
      ++v17;
    }
    while ( Buffer[v17] );
    v18 = v16 + v17 + 2;
    if ( a2 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a2[v19] );
      v18 += v19 + 1;
    }
    v7 = _AllocStringWorker<CTCoAllocPolicy>(v17, (__int64)Buffer, &pszDefault, v18, v29, (char **)&v31);
    if ( v7 < 0 )
    {
      goto LABEL_39;
    }
    v5 = v31;
    if ( a2 )
    {
      v7 = StringCchPrintfW(v31, v18, L"%s;%s", *v8);
      if ( v7 < 0 )
      {
        goto LABEL_40;
      }
      CoTaskMemFree(*v8);
      do
      {
        ++v9;
      }
      while ( v5[v9] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(v21, v20, v5, v9, (__int64)a2, (char **)this + 33);
      if ( v7 < 0 )
      {
        goto LABEL_40;
      }
    }
    v15 = StringCchPrintfW(v5, v18, L"%s;%s", *v8, Buffer);
  }
  else
  {
    if ( a2 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( a2[v11] );
      v7 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v6, a2, v11, v29, (char **)this + 33);
      if ( v7 < 0 )
      {
        goto LABEL_40;
      }
      v13 = -1LL;
      do
      {
        ++v13;
      }
      while ( *((_WORD *)*v8 + v13) );
      do
      {
        ++v9;
      }
      while ( Buffer[v9] );
      v14 = v13 + v9;
      v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)Buffer, v12, &pszDefault, v14 + 2, v30, (char **)&v31);
      if ( v7 >= 0 )
      {
        v5 = v31;
        v15 = StringCchPrintfW(v31, v14 + 2, L"%s;%s", *v8, Buffer);
        goto LABEL_30;
      }
LABEL_39:
      v5 = v31;
      goto LABEL_40;
    }
    do
    {
      ++v9;
    }
    while ( Buffer[v9] );
    v15 = _AllocStringWorker<CTCoAllocPolicy>(0LL, v6, Buffer, v9, v29, (char **)&v31);
    v5 = v31;
  }
LABEL_30:
  v7 = v15;
  if ( v15 >= 0 )
  {
    v22 = *((_QWORD *)this + 29);
    v23 = StrToID((__int64)L"eList");
    Descendent = DirectUI::Element::FindDescendent(v22, v23);
    if ( Descendent )
    {
      v31 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, (__int64)&v31);
      if ( Children )
      {
        v26 = *Children;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v27 = (__int64 *)(Children + 2);
          if ( (v26 & 0x10000000) != 0 )
          {
            v27 = (__int64 *)*v27;
          }
          if ( *v27 )
          {
            v7 = DirectUI::Element::SetID(*v27, (__int64)v5);
          }
        }
      }
      CValuePtr::Release((CValuePtr *)&v31);
    }
  }
LABEL_40:
  CoTaskMemFree(v5);
  return (unsigned int)v7;
}
