/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x18000C2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18000C5A0 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x18000C5D0 (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55121036@@@details@wil@@QEAA_NXZ @ 0x180110D68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55121036@@@details@wil@@QEAA_NXZ.c)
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
  __int64 v14; // r8
  __int64 v15; // r9
  WPARAM v16; // rbx
  HWND TaskBandWindow; // rax
  UINT v18; // edx
  __int64 v19; // r9
  void *v20; // rdx
  WPARAM v21; // rbx
  HWND v22; // rax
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
        if ( *((_BYTE *)this + 96)
          && (unsigned int)operator==(rguid1, &PKEY_AppUserModel_ID, v14, v15)
          && propvar->vt != 1 )
        {
          v16 = *((_QWORD *)this + 3);
          TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
          v18 = 1099;
        }
        else
        {
          if ( !(unsigned int)operator==(rguid1, &PKEY_EdgeGesture_DisableTouchWhenFullscreen, v14, v15)
            || propvar->vt == 1 )
          {
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55121036>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55121036>::GetImpl'::`2'::impl)
              && (unsigned int)operator==(rguid1, &PKEY_Shell_CopilotKeyProviderFastPathMessage, v11, v19)
              && propvar->vt == 23 )
            {
              SetPropW(*((HWND *)this + 3), L"CopilotKeyProviderFastPathMessage", (HANDLE)propvar->ulVal);
            }
            goto LABEL_28;
          }
          v16 = *((_QWORD *)this + 3);
          TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
          v18 = 1121;
        }
        PostMessageW(TaskBandWindow, v18, v16, 0LL);
LABEL_28:
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
          return (unsigned int)v7;
        v20 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_37:
        McGenEventWrite_EtwEventWriteTransfer(v10, v20, v11, 1LL);
        return (unsigned int)v7;
      }
      if ( *((_BYTE *)this + 96) && rguid1->pid == 5 && IsEqualGUID(&rguid1->fmtid, &PKEY_AppUserModel_ID.fmtid) && v8 )
      {
        v21 = *((_QWORD *)this + 3);
        v22 = CWindowPropStore::_GetTaskBandWindow(this);
        PostMessageW(v22, 0x44Bu, v21, 0LL);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v20 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_37;
      }
    }
  }
  return (unsigned int)v7;
}
