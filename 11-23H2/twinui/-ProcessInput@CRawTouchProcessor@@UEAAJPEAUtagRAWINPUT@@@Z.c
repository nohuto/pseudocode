/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180114AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18011425A (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x180114D38 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 *     ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x180114E0E (-_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x180352A3C (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, struct tagRAWINPUT *a2)
{
  int DeviceInfo; // ebx
  PHIDP_PREPARSED_DATA v5; // r12
  BYTE *Report; // rsi
  ULONG v7; // r14d
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rcx
  unsigned int v9; // r15d
  __int64 v10; // rax
  struct _HIDP_PREPARSED_DATA *v11; // rbx
  CRawTouchProcessor *v12; // rcx
  int v13; // eax
  ULONG ReportLength; // [rsp+30h] [rbp-A9h]
  ULONG UsageLength; // [rsp+40h] [rbp-99h] BYREF
  __int64 v17; // [rsp+48h] [rbp-91h] BYREF
  PHIDP_PREPARSED_DATA i; // [rsp+50h] [rbp-89h] BYREF
  ULONG UsageValue; // [rsp+58h] [rbp-81h] BYREF
  ULONG v20; // [rsp+5Ch] [rbp-7Dh] BYREF
  struct tagPOINT v21; // [rsp+60h] [rbp-79h] BYREF
  _USAGE_AND_PAGE ButtonList[32]; // [rsp+70h] [rbp-69h] BYREF

  DeviceInfo = CRawTouchProcessor::_GetDeviceInfo((CRawTouchProcessor *)((char *)this - 24), a2->header.hDevice, &i);
  if ( DeviceInfo >= 0 )
  {
    v5 = i;
    Report = a2->data.hid.bRawData;
    v7 = 0;
    PreparsedData = *(struct _HIDP_PREPARSED_DATA **)i;
    for ( i = *(PHIDP_PREPARSED_DATA *)i; v7 < a2->data.mouse.ulButtons; Report += a2->data.hid.dwSizeHid )
    {
      ReportLength = a2->data.hid.dwSizeHid;
      v9 = 0;
      UsageLength = 32;
      if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
      {
        v10 = 0LL;
        if ( UsageLength )
        {
          while ( ButtonList[v10].UsagePage != 13 || ButtonList[v10].Usage != 66 )
          {
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= UsageLength )
              goto LABEL_10;
          }
          v9 = 1;
        }
      }
LABEL_10:
      v11 = i;
      if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, i, (PCHAR)Report, a2->data.hid.dwSizeHid) != 1114112
        || HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v20, v11, (PCHAR)Report, a2->data.hid.dwSizeHid) != 1114112 )
      {
        DeviceInfo = -2147467259;
        goto LABEL_24;
      }
      DeviceInfo = 0;
      if ( !UsageLength && !UsageValue && !v20 )
        goto LABEL_24;
      CRawTouchProcessor::_MapDeviceCoordinates(v12, v5, UsageValue, v20, &v21);
      v13 = *((_DWORD *)v5 + 10);
      if ( v13 == 3 )
      {
        v17 = 0LL;
        DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>(
                       (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this - 1,
                       &v17);
        if ( DeviceInfo >= 0 )
          (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v21, v9);
      }
      else
      {
        if ( (unsigned int)(v13 - 1) > 1 )
          goto LABEL_24;
        v17 = 0LL;
        DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>((char *)this - 8, &v17);
        if ( DeviceInfo >= 0 )
          (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD, HANDLE))(*(_QWORD *)v17 + 24LL))(
            v17,
            v21,
            v9,
            a2->header.hDevice);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
LABEL_24:
      ++v7;
      PreparsedData = i;
    }
  }
  return (unsigned int)DeviceInfo;
}
