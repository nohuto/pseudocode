/*
 * XREFs of ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 * Callers:
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??_GFetchFreeBlocksParams@@QEAAPEAXI@Z
 *     ?_DriveAndMediaSupportErase@CCDBurn@@CAJPEAUIDiscRecorder2@@PEAH@Z
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z
 *     ?_IsMediaSupportedForImapiOperation@CCDBurn@@CAJPEAUIDiscFormat2@@PEAUIDiscRecorder2@@PEAH@Z
 *     ?MapImapiMediaTypeToHWDMC@@YAKW4_IMAPI_MEDIA_PHYSICAL_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_D
 *     WPP_SF_Dd
 *     WPP_SF_SD
 *     WPP_SF_SDD
 *     WPP_SF_Sdd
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
  DWORD v14; // r8d
  int v15; // eax
  __int64 v16; // r8
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // r9d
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
  LPVOID *ppv; // [rsp+20h] [rbp-59h]
  LPVOID *ppva; // [rsp+20h] [rbp-59h]
  LPVOID *ppvb; // [rsp+20h] [rbp-59h]
  LPVOID *ppvc; // [rsp+20h] [rbp-59h]
  LPVOID *ppvd; // [rsp+20h] [rbp-59h]
  DWORD cbData[2]; // [rsp+28h] [rbp-51h]
  DWORD cbDataa[2]; // [rsp+28h] [rbp-51h]
  DWORD cbDatab[2]; // [rsp+28h] [rbp-51h]
  __int64 v40; // [rsp+30h] [rbp-49h]
  int v41; // [rsp+40h] [rbp-39h] BYREF
  unsigned int *v42; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v43; // [rsp+50h] [rbp-29h]
  BYTE Data[4]; // [rsp+58h] [rbp-21h] BYREF
  int v45; // [rsp+5Ch] [rbp-1Dh] BYREF
  int v46; // [rsp+60h] [rbp-19h] BYREF
  _IMAPI_MEDIA_PHYSICAL_TYPE v47; // [rsp+64h] [rbp-15h] BYREF
  struct IDiscFormat2 *v48; // [rsp+68h] [rbp-11h] BYREF
  signed int v49; // [rsp+70h] [rbp-9h] BYREF
  BYTE v50[8]; // [rsp+78h] [rbp-1h] BYREF

  v43 = a4;
  v42 = a6;
  v48 = 0LL;
  if ( CoCreateInstance(
         &CLSID_MsftDiscFormat2Data,
         0LL,
         0x17u,
         &GUID_27354153_9f64_5b0f_8f00_5d77afbe261e,
         (LPVOID *)&v48) < 0 )
  {
    goto LABEL_75;
  }
  v9 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, struct IDiscRecorder2 *))v48->lpVtbl[1].QueryInterface)(v48, a2);
  if ( v9 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x2Fu,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        v9);
    }
    goto LABEL_75;
  }
  v10 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, _IMAPI_MEDIA_PHYSICAL_TYPE *))v48->lpVtbl[2].GetIDsOfNames)(
          v48,
          &v47);
  v11 = (unsigned int)v10;
  v12 = 4LL;
  if ( v10 >= 0 )
  {
    v13 = v47;
    if ( v47 )
    {
      *a5 = 1;
      *(_DWORD *)Data = MapImapiMediaTypeToHWDMC(v13);
      RegSetValueExW(hKey, L"Media Type", 0, v14, Data, v14);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        cbData[0] = v47;
        LODWORD(ppv) = *(_DWORD *)Data;
        WPP_SF_SDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x31u, v12, L"Media Type", ppv, *(_QWORD *)cbData);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    LODWORD(ppv) = v47;
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x30u,
      (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
      v10,
      ppv);
  }
  if ( *a5 )
  {
    v15 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))v48->lpVtbl[1].Invoke)(
            v48,
            &v46,
            v12,
            v11);
    v17 = (unsigned int)v15;
    if ( v15 >= 0 )
    {
      *(_DWORD *)Data = v46;
      RegSetValueExW(hKey, L"Imapi Media State", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        LODWORD(ppv) = *(_DWORD *)Data;
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x33u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Imapi Media State",
          ppv);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(ppv) = v46;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        v15,
        ppv);
    }
    if ( a3 )
    {
      goto LABEL_63;
    }
    v18 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, signed int *, __int64, __int64))v48->lpVtbl[1].IsCurrentMediaSupported)(
            v48,
            &v49,
            v16,
            v17);
    v20 = (unsigned int)v18;
    if ( v18 >= 0 )
    {
      *(_QWORD *)v50 = (__int64)v49 << 11;
      RegSetValueExW(hKey, L"TotalBytes", 0, 3u, v50, 8u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        cbDataa[0] = v49;
        LODWORD(ppv) = *(_DWORD *)v50;
        WPP_SF_Sdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x35u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"TotalBytes",
          ppv,
          *(_QWORD *)cbDataa);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(ppv) = v49;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        v18,
        ppv);
    }
    v21 = ((__int64 (__fastcall *)(struct IDiscFormat2 *, int *, __int64, __int64))v48->lpVtbl[1].get_MediaPhysicallyBlank)(
            v48,
            &v45,
            v19,
            v20);
    if ( v21 >= 0 )
    {
      *(_QWORD *)v50 = (__int64)v45 << 11;
      RegSetValueExW(hKey, L"FreeBytes", 0, 3u, v50, 8u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        cbDatab[0] = v45;
        LODWORD(ppva) = *(_DWORD *)v50;
        WPP_SF_Sdd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x37u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"FreeBytes",
          ppva,
          *(_QWORD *)cbDatab);
      }
    }
    else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(ppv) = v45;
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        v21,
        ppv);
    }
    if ( (int)CCDBurn::_IsMediaBlankFromIMAPI((struct IDiscFormat2Data *)v48, (int *)v50, &v41) < 0 )
    {
LABEL_63:
      v25 = 1;
    }
    else
    {
      v22 = v41;
      v23 = *(_DWORD *)v50;
      if ( *(_DWORD *)v50 || v41 )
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
      *v42 = v24;
      RegSetValueExW(hKey, L"Blank Disc", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        LODWORD(ppvb) = *(_DWORD *)Data;
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x38u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"Blank Disc",
          ppvb);
      }
      if ( v23
        || v22
        || v47 != IMAPI_MEDIA_TYPE_DVDRAM
        && v47 != IMAPI_MEDIA_TYPE_DVDPLUSRW
        && v47 != IMAPI_MEDIA_TYPE_DVDDASHRW
        && v47 != IMAPI_MEDIA_TYPE_DVDPLUSRW_DUALLAYER
        && v47 != IMAPI_MEDIA_TYPE_BDRE )
      {
        goto LABEL_64;
      }
      if ( (v46 & 0x4000) != 0 )
      {
        goto LABEL_64;
      }
      if ( (v46 & 0xD) == 0 )
      {
        goto LABEL_64;
      }
      v26 = operator new(0x18uLL);
      v27 = (HKEY *)v26;
      v42 = (unsigned int *)v26;
      if ( !v26 )
      {
        goto LABEL_64;
      }
      *(_QWORD *)v26 = 0LL;
      *((_QWORD *)v26 + 1) = 0LL;
      DriveIndexForVolumeName = CCDBurn::_GetDriveIndexForVolumeName((char *)v43, (int *)v26 + 4);
      v29 = (FetchFreeBlocksParams *)v27;
      if ( DriveIndexForVolumeName >= 0 )
      {
        v30 = ((__int64 (__fastcall *)(struct IDiscRecorder2 *, HKEY *))a2->lpVtbl->get_ActiveDiscRecorder)(a2, v27 + 1);
        v29 = (FetchFreeBlocksParams *)v27;
        if ( v30 >= 0 )
        {
          v31 = RegOpenKeyExW(hKey, 0LL, 0, 0x20006u, v27);
          if ( v31 > 0 )
          {
            v31 = (unsigned __int16)v31 | 0x80070000;
          }
          v29 = (FetchFreeBlocksParams *)v27;
          if ( v31 >= 0 )
          {
            LODWORD(v40) = 8;
            if ( (unsigned int)SHQueueUserWorkItem(
                                 (__int64)CCDBurn::_FetchRewritableFreeBlocksWorkitem,
                                 (__int64)v27,
                                 0LL,
                                 0LL,
                                 0LL,
                                 0LL,
                                 v40) )
            {
              goto LABEL_64;
            }
            v29 = (FetchFreeBlocksParams *)v27;
          }
        }
      }
      FetchFreeBlocksParams::`scalar deleting destructor'(v29);
    }
LABEL_64:
    if ( (int)CCDBurn::_IsMediaSupportedForImapiOperation(v48, a2, &v45) >= 0 )
    {
      *(_DWORD *)Data = v45;
      RegSetValueExW(hKey, L"IsImapiDataBurnSupported", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        LODWORD(ppvc) = *(_DWORD *)Data;
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x39u,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"IsImapiDataBurnSupported",
          ppvc);
      }
    }
    if ( (int)CCDBurn::_DriveAndMediaSupportErase(a2, &v45) >= 0 )
    {
      if ( !v45 || (v46 & 0x2000) != 0 )
      {
        v25 = 0;
      }
      *(_DWORD *)Data = v25;
      RegSetValueExW(hKey, L"IsImapiEraseSupported", 0, 4u, Data, 4u);
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        LODWORD(ppvd) = *(_DWORD *)Data;
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x3Au,
          (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
          L"IsImapiEraseSupported",
          ppvd);
      }
    }
  }
LABEL_75:
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v48);
}
