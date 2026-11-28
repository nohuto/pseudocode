/*
 * XREFs of ?SetValue@CWindowPropStore@@UEAAJAEBU_tagpropertykey@@AEBUtagPROPVARIANT@@@Z @ 0x180076FB0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ @ 0x18007722C (-_GetTaskBandWindow@CWindowPropStore@@AEAAPEAUHWND__@@XZ.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CWindowPropStore::SetValue(CWindowPropStore *this, PROPERTYKEY *pkey, PROPVARIANT *propvar)
{
  struct _DSA *v6; // rcx
  HRESULT v7; // esi
  int v8; // ebp
  HANDLE v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  ATOM v12; // ax
  __int64 v13; // rbp
  __int64 v15; // rax
  WPARAM v16; // rbx
  HWND TaskBandWindow; // rax
  UINT v18; // edx
  __int64 v19; // rax
  __int64 v20; // rax
  WPARAM v21; // rbx
  HWND v22; // rax
  void *v23; // rdx
  _BYTE v24[16]; // [rsp+30h] [rbp-2D8h] BYREF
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
  v7 = PSStringFromPropertyKey(pkey, psz, 0x32u);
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
          v13 = 4026531840LL;
        }
        else
        {
          v12 = GlobalAddAtomW(String);
          v13 = v12;
          if ( !v12 )
            return (unsigned int)ResultFromKnownLastError();
        }
        if ( SetPropW(*((HWND *)this + 3), psz, (HANDLE)v13) )
        {
          if ( !*((_BYTE *)this + 96) || pkey->pid != 5 )
            goto LABEL_40;
          v15 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
          if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
            v15 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
          if ( v15 || propvar->vt == 1 )
          {
LABEL_40:
            if ( pkey->pid != 2 )
              goto LABEL_15;
            v19 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_EdgeGesture_DisableTouchWhenFullscreen.fmtid.Data1;
            if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_EdgeGesture_DisableTouchWhenFullscreen.fmtid.Data1 )
              v19 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_EdgeGesture_DisableTouchWhenFullscreen.fmtid.Data4;
            if ( v19 || propvar->vt == 1 )
              goto LABEL_15;
            v16 = *((_QWORD *)this + 3);
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v18 = 1121;
          }
          else
          {
            v16 = *((_QWORD *)this + 3);
            TaskBandWindow = CWindowPropStore::_GetTaskBandWindow(this);
            v18 = 1099;
          }
          PostMessageW(TaskBandWindow, v18, v16, 0LL);
LABEL_15:
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
            return (unsigned int)v7;
          v23 = &Shell32_WindowPropStore_SetValue_Info;
LABEL_43:
          McGenEventWrite_EtwEventWriteTransfer(v10, v23, v11, 1LL, v24);
          return (unsigned int)v7;
        }
        if ( v13 != 4026531840LL )
          GlobalDeleteAtom(v13);
        return (unsigned int)ResultFromKnownLastError();
      }
      if ( *((_BYTE *)this + 96) && pkey->pid == 5 )
      {
        v20 = *(_QWORD *)&pkey->fmtid.Data1 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
        if ( *(_QWORD *)&pkey->fmtid.Data1 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
          v20 = *(_QWORD *)pkey->fmtid.Data4 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
        if ( !v20 && v8 )
        {
          v21 = *((_QWORD *)this + 3);
          v22 = CWindowPropStore::_GetTaskBandWindow(this);
          PostMessageW(v22, 0x44Bu, v21, 0LL);
        }
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      {
        v23 = &Shell32_WindowPropStore_ValueRemoved_Info;
        goto LABEL_43;
      }
    }
  }
  return (unsigned int)v7;
}
