/*
 * XREFs of ?_CreatePackageElement@CSimpleAppList@@AEAAJPEBGPEAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PEAPEAVElement@DirectUI@@@Z @ 0x1802A2E1C
 * Callers:
 *     ?WndProc@CSimpleAppList@@QEAA_NI_K_J@Z @ 0x1802A28E0 (-WndProc@CSimpleAppList@@QEAA_NI_K_J@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18029F858 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@Z @ 0x1802A214C (-ConvertWICBitmapToHBITMAP@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAPEAUHBITMAP__@@@.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1803F0858 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 *     ?DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803F18D8 (-DUI_SafeDestroyElement@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 *     ?DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x1803F1938 (-DUI_SetDescendentElementBitmap@@YAJPEAVElement@DirectUI@@PEBGPEAUHBITMAP__@@EIW4ImageRtlMode@@@.c)
 *     ?DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANCE__@@@Z @ 0x1803F1BE8 (-DUI_SetElementStringProperty@@YAJPEAVElement@DirectUI@@P6APEBUPropertyInfo@2@XZPEBGPEAUHINSTANC.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803F1E10 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 */

__int64 __fastcall CSimpleAppList::_CreatePackageElement(
        CSimpleAppList *this,
        const unsigned __int16 *a2,
        struct CSimpleUserDefaultLocaleCaseInsensitiveStringArray *a3,
        struct DirectUI::Element **a4)
{
  DirectUI::DUIXmlParser *ParserForThread; // rax
  int Instance; // ebx
  int v9; // eax
  __int64 v10; // rdi
  __int64 v11; // r9
  unsigned int v12; // edi
  DirectUI::DUIXmlParser *v13; // rax
  HGDIOBJ v14; // rax
  struct IWICBitmapSource **ppv; // [rsp+20h] [rbp-20h]
  struct IWICImagingFactory *v17; // [rsp+30h] [rbp-10h] BYREF
  struct IWICBitmapSource *v18; // [rsp+38h] [rbp-8h] BYREF
  struct DirectUI::Element *v19; // [rsp+70h] [rbp+30h] BYREF
  HGDIOBJ ho; // [rsp+88h] [rbp+48h] BYREF

  v19 = this;
  *a4 = 0LL;
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrLockScreenFlyoutDUI);
  Instance = DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"LockScreenPackage", 0LL, 0LL, 0LL, &v19);
  if ( Instance >= 0 )
  {
    DirectUI::Element::SetAccName(v19, a2);
    Instance = v9;
    if ( v9 >= 0 )
    {
      if ( dword_1805578CC > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1805578CC);
        if ( dword_1805578CC == -1 )
        {
          dword_1805578D0 = CLauncherSettings::GetScaleFactorForPart();
          Init_thread_footer(&dword_1805578CC);
        }
      }
      v10 = 10410LL;
      if ( dword_1805578D0 == 140 )
      {
        v10 = 10411LL;
      }
      else if ( dword_1805578D0 == 180 )
      {
        v10 = 10412LL;
      }
      Instance = CoCreateInstance(
                   &CLSID_WICImagingFactory2,
                   0LL,
                   1u,
                   &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                   (LPVOID *)&v17);
      if ( Instance >= 0 )
      {
        ppv = &v18;
        Instance = LoadImageWithWIC(v17, &_ImageBase, v10);
        if ( Instance >= 0 )
        {
          Instance = ConvertWICBitmapToHBITMAP(v17, v18, (HBITMAP *)&ho);
          if ( Instance >= 0 )
          {
            LOBYTE(v11) = 2;
            LODWORD(ppv) = -1;
            Instance = DUI_SetDescendentElementBitmap(v19, L"LockScreenPackageImage", ho, v11, ppv);
            DeleteObject(ho);
          }
          ((void (__fastcall *)(struct IWICBitmapSource *))v18->lpVtbl->Release)(v18);
        }
        ((void (__fastcall *)(struct IWICImagingFactory *))v17->lpVtbl->Release)(v17);
        if ( Instance >= 0 )
        {
          v12 = 0;
          while ( (unsigned __int64)v12 < *((_QWORD *)a3 + 1) )
          {
            v13 = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrLockScreenFlyoutDUI);
            Instance = DirectUI::DUIXmlParser::CreateElement(
                         v13,
                         L"LockScreenPackageApp",
                         0LL,
                         0LL,
                         0LL,
                         (struct DirectUI::Element **)&ho);
            if ( Instance >= 0 )
            {
              Instance = DUI_SetElementStringProperty(
                           (struct DirectUI::Element *)ho,
                           DirectUI::Element::ContentProp,
                           *(const unsigned __int16 **)(*(_QWORD *)a3 + 8LL * v12),
                           (HINSTANCE)&_ImageBase);
              if ( Instance >= 0 )
              {
                Instance = DirectUI::Element::Add(v19, (struct DirectUI::Element *)ho);
                v14 = ho;
                if ( Instance >= 0 )
                  v14 = 0LL;
                ho = v14;
              }
              DUI_SafeDestroyElement((struct DirectUI::Element **)&ho);
            }
            ++v12;
            if ( Instance < 0 )
              goto LABEL_27;
          }
          *a4 = v19;
          v19 = 0LL;
        }
      }
    }
LABEL_27:
    DUI_SafeDestroyElement(&v19);
  }
  return (unsigned int)Instance;
}
