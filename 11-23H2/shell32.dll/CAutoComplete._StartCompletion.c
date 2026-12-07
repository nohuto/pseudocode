/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete@@@details@wil@@QEAA_NXZ
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z
 *     ?SetStr@@YAHPEAPEAGPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     _alloca_probe
 *     DPA_GetPtr
 *     GetUrlSchemeW
 *     McTemplateU0z_EtwEventWriteTransfer
 */

void __fastcall CAutoComplete::_StartCompletion(unsigned __int16 **this, int a2, int a3)
{
  const wchar_t **v3; // rdi
  int v6; // esi
  PWSTR v7; // rax
  LPCWSTR *v8; // r12
  bool v9; // al
  const WCHAR *v10; // rcx
  bool v11; // zf
  struct _DPA *v12; // rcx
  int v13; // eax
  int *Ptr; // rax
  int v15; // eax
  HWND v16; // rcx
  int v17; // ebp
  int UrlSchemeW; // r15d
  int SpecialPrefixLen; // r14d
  bool v20; // zf
  __int64 v21; // r8
  int v22; // ebp
  int v23; // esi
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  LPARAM lParam; // [rsp+40h] [rbp-10E8h] BYREF
  int v28; // [rsp+4Ch] [rbp-10DCh]
  int v29; // [rsp+50h] [rbp-10D8h]
  WCHAR String2[2088]; // [rsp+A0h] [rbp-1088h] BYREF

  v3 = (const wchar_t **)(this + 144);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)this, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Start, *v3);
  }
  if ( *v3 )
  {
    StringCchCopyW((char *)String2, 2084LL, (char *)*v3);
  }
  CAutoComplete::_GetEditText((CAutoComplete *)this);
  if ( *v3 )
  {
    v6 = lstrlenW(*v3);
  }
  else
  {
    v6 = 0;
  }
  v7 = StrStrW(*v3, L"\\\\");
  if ( v7 && v7 != *v3 )
  {
LABEL_36:
    CAutoComplete::_HideDropDown((CAutoComplete *)this);
    goto LABEL_54;
  }
  if ( a3 && !v6 && *((_DWORD *)this + 290) >= 2u )
  {
    v6 = 1;
    **v3 = 1;
    *((_WORD *)*v3 + 1) = 0;
  }
  v8 = (LPCWSTR *)(this + 154);
  v9 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_GB18030_FE_AutoComplete>::GetImpl'::`2'::impl) != 0;
  if ( this[154] )
  {
    v10 = *v3;
    if ( v9 )
    {
      if ( !v10 )
      {
        goto LABEL_29;
      }
      v11 = CompareStringOrdinal(v10, -1, String2, -1, 1) == 2;
    }
    else
    {
      if ( !v10 )
      {
        goto LABEL_29;
      }
      v11 = StrCmpIW(v10, String2) == 0;
    }
    if ( v11 )
    {
      v12 = (struct _DPA *)this[160];
      if ( !v12 || !IsWindowVisible((HWND)v12) )
      {
        v13 = *((_DWORD *)this + 310);
        if ( v13 != -1 && ((_BYTE)this[157] & 1) != 0 )
        {
          v12 = (struct _DPA *)this[150];
          if ( v12 )
          {
            if ( *((_DWORD *)this + 311) != v13
              || (Ptr = (int *)DPA_GetPtr(v12, *((int *)this + 310)),
                  (unsigned int)CACString::_StrCmpLocaleW(
                                  (CACString *)Ptr[2],
                                  0x1001u,
                                  (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                                  -1,
                                  *v3,
                                  -1)) )
            {
              CAutoComplete::_ShowDropDown((CAutoComplete *)this);
            }
          }
        }
      }
      goto LABEL_54;
    }
  }
LABEL_29:
  v12 = (struct _DPA *)this[161];
  if ( v12 )
  {
    v15 = SendMessageW((HWND)v12, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
    if ( v15 != -1 )
    {
      v16 = (HWND)this[161];
      v29 = 15;
      v28 = 0;
      SendMessageW(v16, 0x102Bu, v15, (LPARAM)&lParam);
    }
  }
  if ( !v6 )
  {
    if ( !*v3 )
    {
      goto LABEL_54;
    }
    CAutoComplete::_StopSearch(this);
    if ( *v3 )
    {
      SetStr((unsigned __int16 **)v3, 0LL);
      *((_DWORD *)this + 290) = 0;
    }
    goto LABEL_36;
  }
  if ( *v8 )
  {
    v17 = lstrlenW(*v8);
  }
  else
  {
    v17 = 0;
  }
  UrlSchemeW = 0;
  if ( ((_BYTE)this[157] & 8) != 0 )
  {
    SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*v3);
  }
  else
  {
    SpecialPrefixLen = 0;
  }
  if ( !v17 )
  {
LABEL_57:
    v20 = (*((_BYTE *)this + 1252) & 2) == 0;
    goto LABEL_58;
  }
  v20 = (*((_BYTE *)this + 1252) & 2) == 0;
  if ( (*((_BYTE *)this + 1252) & 2) == 0 )
  {
    if ( (SpecialPrefixLen <= 0 || SpecialPrefixLen >= v6 || !(unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*v8))
      && !StrCmpNIW(*v8, *v3, v17)
      && !StrChrIW(&(*v3)[v17], 0x5Cu) )
    {
      if ( !StrChrIW(&(*v3)[v17], 0x2Fu) || (UrlSchemeW = GetUrlSchemeW(*v3), UrlSchemeW != 1) )
      {
        if ( this[150] )
        {
          CAutoComplete::_UpdateCompletion((CAutoComplete *)this, *v3, v21, a2);
        }
        goto LABEL_54;
      }
    }
    goto LABEL_57;
  }
LABEL_58:
  if ( v20 )
  {
    v17 = SpecialPrefixLen;
  }
  v22 = v17 + 1;
  v23 = v6 - 1;
  if ( (int)StringCchCopyW((char *)String2, 2084LL, (char *)*v3) >= 0 )
  {
    if ( v23 > 0 )
    {
      v24 = v23;
      do
      {
        if ( String2[v24] == 92 || String2[v24] == 47 && UrlSchemeW == 1 )
        {
          break;
        }
        if ( v24 < v22 )
        {
          break;
        }
        --v23;
        --v24;
      }
      while ( v23 > 0 );
    }
    v25 = 2LL * v23 + 2;
    if ( v25 >= 0x1048 )
    {
      _report_rangecheckfailure();
    }
    *(WCHAR *)((char *)String2 + v25) = 0;
    if ( (unsigned int)CAutoComplete::_StartSearch((CAutoComplete *)this, String2) )
    {
      SetStr(this + 154, (char *)String2);
    }
  }
LABEL_54:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0z_EtwEventWriteTransfer((__int64)v12, &ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop, *v3);
  }
}
