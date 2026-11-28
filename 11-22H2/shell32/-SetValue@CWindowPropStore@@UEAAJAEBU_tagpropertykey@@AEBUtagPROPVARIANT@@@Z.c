/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x1800296B0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x180029980 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x1800299B0 (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     DSA_Destroy @ 0x18009D894 (DSA_Destroy.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55121036@@@details@wil@@QEAA_NXZ @ 0x18010F360 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55121036@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, const PROPERTYKEY *rguid1, PROPVARIANT *propvar)
{
  struct _DSA *v6; // rcx
  HRESULT v7; // esi
  int v8; // ebx
  HANDLE v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rbx
  ATOM v13; // ax
  WPARAM v14; // rbx
  HWND TaskBandWindow; // rax
  UINT v16; // edx
  void *v17; // rdx
  WPARAM v18; // rbx
  HWND v19; // rax
  _BYTE v21[16]; // [rsp+30h] [rbp-2D8h] BYREF
  WCHAR psz[56]; // [rsp+40h] [rbp-2C8h] BYREF
  WCHAR String[264]; // [rsp+B0h] [rbp-258h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v6 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 6) = 0LL;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v7 = PSStringFromPropertyKey(rguid1, psz, 0x32u);
  if ( v7 >= 0 )
  {
    v7 = PropVariantToString(propvar, String, 0x104u);
    if ( v7 >= 0 )
    {
      v8 = 0;
      v9 = RemovePropW(*((HWND *)this + 3), psz);
      if ( v9 != (HANDLE)4026531840LL && (_WORD)v9 )
      {
        v8 = 1;
        GlobalDeleteAtom((ATOM)v9);
      }
      v7 = 0;
      if ( propvar->vt )
      {
        if ( propvar->vt == 1 )
        {
          v12 = 4026531840LL;
        }
        else
        {
          v13 = GlobalAddAtomW(String);
          v12 = v13;
          if ( !v13 )
            return (unsigned int)ResultFromKnownLastError();
        }
        if ( !SetPropW(*((HWND *)this + 3), psz, (HANDLE)v12) )
        {
          if ( v12 != 4026531840LL )
            GlobalDeleteAtom(v12);
          return (unsigned int)ResultFromKnownLastError();
        }
        if ( *((_BYTE *)this + 96) && (unsigned int)operator==(rguid1, &PKEY_AppUserModel_ID) && propvar->vt != 1 )
        {
          v14 = *((_QWORD *)this + 3);
          TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
          v16 = 1099;
        }
        else
        {
          if ( !(unsigned int)operator==(rguid1, &PKEY_EdgeGesture_DisableTouchWhenFullscreen) || propvar->vt == 1 )
          {
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55121036>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55121036>::GetImpl'::`2'::impl)
              && (unsigned int)operator==(rguid1, &PKEY_Shell_CopilotKeyProviderFastPathMessage)
              && propvar->vt == 23 )
            {
              SetPropW(*((HWND *)this + 3), L"CopilotKeyProviderFastPathMessage", (HANDLE)propvar->ulVal);
            }
            goto LABEL_28;
          }
          v14 = *((_QWORD *)this + 3);
          TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
          v16 = 1121;
        }
        PostMessageW(TaskBandWindow, v16, v14, 0LL);
LABEL_28:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return (unsigned int)v7;
        v17 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_37:
        McGenEventWrite_EtwEventWriteTransfer(v10, v17, v11, 1LL, v21);
        return (unsigned int)v7;
      }
      if ( *((_BYTE *)this + 96) && rguid1->pid == 5 && IsEqualGUID(&rguid1->fmtid, &PKEY_AppUserModel_ID.fmtid) && v8 )
      {
        v18 = *((_QWORD *)this + 3);
        v19 = CWindowPropStore::_GetTaskBandWindow(this);
        PostMessageW(v19, 0x44Bu, v18, 0LL);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v17 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_37;
      }
    }
  }
  return (unsigned int)v7;
}
