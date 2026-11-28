/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x18026C37C
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x18026BCFC (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z @ 0x18025CA5C (--_GFetchFreeBlocksParams@@QEAAPEAXI@Z.c)
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z @ 0x18025F1B8 (-MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z.c)
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z @ 0x1802641F4 (-_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180266AE4 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x180268B90 (-_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z.c)
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z @ 0x180268C70 (-_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z.c)
 *     WPP_SF_D @ 0x18026E1E8 (WPP_SF_D.c)
 *     WPP_SF_Dd @ 0x18026E360 (WPP_SF_Dd_ea_18026E360.c)
 *     WPP_SF_SD @ 0x18026E4B4 (WPP_SF_SD.c)
 *     WPP_SF_SDD @ 0x18026E534 (WPP_SF_SDD.c)
 *     WPP_SF_Sdd @ 0x18026E7C8 (WPP_SF_Sdd_ea_18026E7C8.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCDBurn::_StoreDiscInfoFromIMAPI(
        HKEY hKey,
        struct IDiscRecorder2 *a2,
        int a3,
        unsigned __int16 *a4,
        int *a5,
        unsigned int *a6)
{
  int v9; // eax
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  _IMAPI_MEDIA_PHYSICAL_TYPE v13; // ecx
  DWORD cbData; // r8d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // eax
  int v22; // ebx
  int v23; // r14d
  int v24; // eax
  int v25; // r15d
  LPVOID v26; // rax
  HKEY *v27; // rbx
  int DriveIndexForVolumeName; // eax
  FetchFreeBlocksParams *v29; // rcx
  int v30; // eax
  int v31; // eax
  int v32; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v33; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v34; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v36; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v37; // [rsp+60h] [rbp-19h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v38; // [rsp+64h] [rbp-15h] BYREF
  struct IDiscFormat2 *ppv; // [rsp+68h] [rbp-11h] BYREF
  int v40; // [rsp+70h] [rbp-9h] BYREF
  BYTE v41[8]; // [rsp+78h] [rbp-1h] BYREF

  v34 = a4;
  v33 = a6;
  ppv = 0LL;
  if ( CoCreateInstance(
         &CLSID_MsftDiscFormat2Data,
         0LL,
         0x17u,
         &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
         (LPVOID *)&ppv) < 0 )
    goto LABEL_75;
  v9 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *))ppv->lpVtbl[1].QueryInterface)(ppv, a2);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)v9);
    goto LABEL_75;
  }
  v10 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, _IMAPI_MEDIA_PHYSICAL_TYPE *))ppv->lpVtbl[2].GetIDsOfNames)(
          ppv,
          &v38);
  v11 = (unsigned int)v10;
  v12 = 4LL;
  if ( v10 >= 0 )
  {
    v13 = v38;
    if ( v38 )
    {
      *a5 = 1;
      *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v13);
      RegSetValueExW(hKey, L"Media Type", 0, cbData, Data, cbData);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 49, v12, (unsigned int)L"Media Type", Data[0], v38);
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      48LL,
      &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      (unsigned int)v10,
      v38);
  }
  if ( *a5 )
  {
    v15 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].Invoke)(
            ppv,
            &v37,
            v12,
            v11);
    v17 = (unsigned int)v15;
    if ( v15 >= 0 )
    {
      *(_DWORD *)Data = v37;
      RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          51,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Imapi Media State",
          Data[0]);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        50LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)v15,
        v37);
    }
    if ( a3 )
      goto LABEL_63;
    v18 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].IsCurrentMediaSupported)(
            ppv,
            &v40,
            v16,
            v17);
    v20 = (unsigned int)v18;
    if ( v18 >= 0 )
    {
      *(_QWORD *)v41 = (__int64)v40 << 11;
      RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v41, 8u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          53,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"TotalBytes",
          v41[0],
          v40);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        52LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)v18,
        v40);
    }
    v21 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))ppv->lpVtbl[1].get_MediaPhysicallyBlank)(
            ppv,
            &v36,
            v19,
            v20);
    if ( v21 >= 0 )
    {
      *(_QWORD *)v41 = (__int64)v36 << 11;
      RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v41, 8u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_Sdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          55,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"FreeBytes",
          v41[0],
          v36);
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        54LL,
        &WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (unsigned int)v21,
        v36);
    }
    if ( (int)CCDBurn::_IsMediaBlankFromIMAPI((struct IDiscFormat2Data *)ppv, (int *)v41, &v32) < 0 )
    {
LABEL_63:
      v25 = 1;
    }
    else
    {
      v22 = v32;
      v23 = *(_DWORD *)v41;
      if ( *(_DWORD *)v41 || v32 )
      {
        v25 = 1;
        v24 = 1;
      }
      else
      {
        v24 = 0;
        v25 = 1;
      }
      *(_DWORD *)Data = v24;
      *v33 = v24;
      RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          56,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"Blank Disc",
          Data[0]);
      if ( v23
        || v22
        || v38 != IMAPI_MEDIA_TYPE_DVDRAM
        && v38 != IMAPI_MEDIA_TYPE_DVDPLUSRW
        && v38 != IMAPI_MEDIA_TYPE_DVDDASHRW
        && v38 != IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
        && v38 != IMAPI_MEDIA_TYPE_BDRE )
      {
        goto LABEL_64;
      }
      if ( (v37 & 0x4000) != 0 )
        goto LABEL_64;
      if ( (v37 & 0xD) == 0 )
        goto LABEL_64;
      v26 = operator new(0x18uLL);
      v27 = (HKEY *)v26;
      v33 = (unsigned int *)v26;
      if ( !v26 )
        goto LABEL_64;
      *(_QWORD *)v26 = 0LL;
      *((_QWORD *)v26 + 1) = 0LL;
      DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((char *)v34, (int *)v26 + 4);
      v29 = (FetchFreeBlocksParams *)v27;
      if ( DriveIndexForVolumeName >= 0 )
      {
        v30 = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, HKEY *))a2->lpVtbl->get_ActiveDiscRecorder)(a2, v27 + 1);
        v29 = (FetchFreeBlocksParams *)v27;
        if ( v30 >= 0 )
        {
          v31 = RegOpenKeyExW(hKey, 0LL, 0, 0x20006u, v27);
          if ( v31 > 0 )
            v31 = (unsigned __int16)v31 | 0x80070000;
          v29 = (FetchFreeBlocksParams *)v27;
          if ( v31 >= 0 )
          {
            if ( (unsigned int)SHQueueUserWorkItem(
                                 CCDBurn::_FetchRewritableFreeBlocksWorkitem,
                                 v27,
                                 0LL,
                                 0LL,
                                 0LL,
                                 0LL,
                                 8) )
              goto LABEL_64;
            v29 = (FetchFreeBlocksParams *)v27;
          }
        }
      }
      FetchFreeBlocksParams::`scalar deleting destructor'(v29);
    }
LABEL_64:
    if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation(ppv, a2, &v36) >= 0 )
    {
      *(_DWORD *)Data = v36;
      RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          57,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"IsImapiDataBurnSupported",
          Data[0]);
    }
    if ( (int)CCDBurn::_DriveAndMediaSupportErase(a2, &v36) >= 0 )
    {
      if ( !v36 || (v37 & 0x2000) != 0 )
        v25 = 0;
      *(_DWORD *)Data = v25;
      RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          58,
          (unsigned int)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          (unsigned int)L"IsImapiEraseSupported",
          Data[0]);
    }
  }
LABEL_75:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppv);
}
