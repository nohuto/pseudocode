/*
 * XREFs of ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z
 * Callers:
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z
 * Callees:
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILRemoveLastID
 */

__int64 __fastcall FireNotificationFromChangeData(IUnknown *a1, struct IPublicationServicesChangeData *a2)
{
  int IDListAndUserFromPayload; // edi
  ITEMIDLIST *v5; // rbx
  unsigned __int16 *v6; // r8
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v9; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v11; // [rsp+58h] [rbp-A8h] BYREF
  int v12; // [rsp+60h] [rbp-A0h] BYREF
  char v13[40]; // [rsp+68h] [rbp-98h] BYREF
  WCHAR v14[264]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v15[528]; // [rsp+2A0h] [rbp+1A0h] BYREF

  IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, int *))(*(_QWORD *)a2 + 64LL))(
                               a2,
                               &v12);
  if ( IDListAndUserFromPayload >= 0 )
  {
    IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, char *, __int64))(*(_QWORD *)a2 + 48LL))(
                                 a2,
                                 v13,
                                 16LL);
    if ( IDListAndUserFromPayload >= 0 )
    {
      IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, WCHAR *, __int64))(*(_QWORD *)a2 + 32LL))(
                                   a2,
                                   v14,
                                   260LL);
      if ( IDListAndUserFromPayload >= 0 )
      {
        IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, _BYTE *, __int64))(*(_QWORD *)a2 + 40LL))(
                                     a2,
                                     v15,
                                     260LL);
        if ( IDListAndUserFromPayload >= 0 )
        {
          v5 = 0LL;
          pv = 0LL;
          if ( v12 == 1 || (unsigned int)(v12 - 2) < 2 )
          {
            IDListAndUserFromPayload = (*(__int64 (__fastcall **)(struct IPublicationServicesChangeData *, LPVOID *))(*(_QWORD *)a2 + 56LL))(
                                         a2,
                                         &v11);
            if ( IDListAndUserFromPayload >= 0 )
            {
              IDListAndUserFromPayload = GetIDListAndUserFromPayload(
                                           a1,
                                           v13,
                                           v14,
                                           (unsigned __int16 *)v11,
                                           0,
                                           (struct _ITEMIDLIST_ABSOLUTE **)&pv,
                                           &v9);
              if ( IDListAndUserFromPayload < 0 )
              {
                v5 = (ITEMIDLIST *)pv;
              }
              else
              {
                if ( ((v12 - 1) & 0xFFFFFFFD) != 0 )
                {
                  if ( SHGetKnownFolderIDList(&FOLDERID_HomeGroup, 0, 0LL, &ppidl) < 0 )
                  {
                    v5 = (ITEMIDLIST *)pv;
                  }
                  else
                  {
                    CoTaskMemFree(pv);
                    v5 = ppidl;
                  }
                }
                else
                {
                  v5 = (ITEMIDLIST *)pv;
                  ILRemoveLastID((LPITEMIDLIST)pv);
                  if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v5, &ppidl) >= 0 )
                  {
                    CoTaskMemFree(v5);
                    v5 = ppidl;
                  }
                  ILRemoveLastID(v5);
                }
                CoTaskMemFree(v9);
              }
              CoTaskMemFree(v11);
              if ( IDListAndUserFromPayload >= 0 )
              {
                TraceIDList(L"Sending SHCNE_UPDATEDIR to ", v5, v6);
                SHChangeNotify(4096, 0, v5, 0LL);
              }
            }
          }
          else
          {
            IDListAndUserFromPayload = -2147467259;
          }
          CoTaskMemFree(v5);
        }
      }
    }
  }
  return (unsigned int)IDListAndUserFromPayload;
}
