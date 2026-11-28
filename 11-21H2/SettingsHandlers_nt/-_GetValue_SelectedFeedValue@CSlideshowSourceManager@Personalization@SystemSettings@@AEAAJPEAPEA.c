/*
 * XREFs of ?_GetValue_SelectedFeedValue@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18012889C
 * Callers:
 *     ?GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180124F90 (-GetValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008F5E4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x18014CBFC (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_SelectedFeedValue(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  char v4; // r12
  int PVStatics; // edi
  HSTRING v6; // rbx
  unsigned int v7; // r14d
  __int64 v8; // rax
  __int64 v9; // r14
  void *v10; // rcx
  unsigned __int16 *v11; // rcx
  HSTRING *v12; // r8
  const WCHAR *StringRawBuffer; // rax
  unsigned int v14; // r8d
  struct IInspectable *v15; // rcx
  struct ILSCSlideshowFeedManager *v16; // rcx
  unsigned __int16 *v18; // [rsp+20h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-8h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF
  HSTRING string2; // [rsp+80h] [rbp+50h] BYREF
  struct ILSCSlideshowFeedManager *v22; // [rsp+88h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = 0;
  v22 = 0LL;
  if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(this, &v22) >= 0 )
  {
    LODWORD(string) = 0;
    PVStatics = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, HSTRING *))(*(_QWORD *)v22 + 48LL))(
                  v22,
                  &string);
    if ( PVStatics < 0 )
    {
LABEL_23:
      v15 = *a2;
      *a2 = 0LL;
      if ( v15 )
        ((void (__fastcall *)(struct IInspectable *))v15->lpVtbl->Release)(v15);
      *a2 = 0LL;
      goto LABEL_26;
    }
    if ( (_DWORD)string )
    {
      v18 = 0LL;
      pv = 0LL;
      PVStatics = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 **, LPVOID *))(*(_QWORD *)v22 + 72LL))(
                    v22,
                    &v18,
                    &pv);
      if ( PVStatics >= 0 )
      {
        v6 = 0LL;
        string2 = 0LL;
        if ( v18 )
        {
          PVStatics = Windows::Internal::String::_InitializeHelper(&string2, (const WCHAR *)v18);
          v7 = 0;
          v6 = string2;
          if ( PVStatics >= 0 )
          {
            while ( v7 < *((_DWORD *)this + 64) )
            {
              v8 = *((_QWORD *)this + 31);
              LODWORD(string2) = 0;
              WindowsCompareStringOrdinal(*(HSTRING *)(v8 + 24LL * v7 + 8), v6, (INT32 *)&string2);
              if ( !(_DWORD)string2 )
              {
                v9 = *(_QWORD *)(*((_QWORD *)this + 31) + 24LL * v7);
                PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
                if ( PVStatics < 0
                  || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                    SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                    v9,
                                    a2),
                      PVStatics < 0) )
                {
                  *a2 = 0LL;
                }
                if ( PVStatics >= 0 )
                  v4 = 1;
                break;
              }
              ++v7;
            }
          }
        }
        else
        {
          PVStatics = -2147467261;
        }
        if ( v6 )
          WindowsDeleteString(v6);
      }
      v10 = pv;
      pv = 0LL;
      CoTaskMemFree(v10);
      v11 = v18;
      v18 = 0LL;
      CoTaskMemFree(v11);
      if ( PVStatics < 0 )
        goto LABEL_23;
      if ( v4 )
        goto LABEL_26;
    }
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  PVStatics = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                &string,
                v12);
  if ( PVStatics >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    PVStatics = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v14);
  }
  WindowsDeleteString(string);
  if ( PVStatics < 0 )
    goto LABEL_23;
LABEL_26:
  v16 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)PVStatics;
}
