/*
 * XREFs of ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016C720
 * Callers:
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x180164B70 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800466A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180063084 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z @ 0x180166E14 (-GetContentTypeString@CAutoPlayHandlerChooser@@IEAAJKPEAPEAG@Z.c)
 *     ?Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z @ 0x1801672C0 (-Init@CAutoPlayHandlerChooser@@UEAAJPEBG00@Z.c)
 *     ?SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z @ 0x1801682DC (-SetToastText@CAutoPlayHandlerChooser@@IEAAJPEBG@Z.c)
 *     ??4?$ComPtr@UIAutoPlayDeviceDataManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoPlayDeviceDataManager@@@Z @ 0x18016BD34 (--4-$ComPtr@UIAutoPlayDeviceDataManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAutoPlayDeviceDataMana.c)
 *     WPP_SF_SSDDD @ 0x180172A60 (WPP_SF_SSDDD.c)
 *     SHFormatResMessageArgAlloc @ 0x1803FBD0C (SHFormatResMessageArgAlloc.c)
 */

__int64 __fastcall CAutoplayDialog::InitVolumeAutoplay(
        CAutoplayDialog *this,
        struct IAutoPlayDeviceDataManager *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        int a10,
        unsigned __int16 *a11,
        const unsigned __int16 *a12,
        HWND a13)
{
  unsigned __int16 v15; // r13
  signed int ContentTypeString; // ebx
  int v18; // ecx
  HANDLE EventW; // rax
  signed int LastError; // eax
  HANDLE v21; // rax
  __int64 v22; // rdx
  signed int v23; // eax
  unsigned __int64 v24; // rsi
  void *v25; // rcx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r9
  __int64 v28; // rdx
  void *v29; // rcx
  LPCOLESTR v30; // r11
  CAutoPlayHandlerChooser *v31; // rcx
  __int64 v32; // rcx
  unsigned __int16 *v33; // rdx
  unsigned __int16 v34; // ax
  unsigned __int16 *v35; // rax
  __int64 v37; // [rsp+20h] [rbp-E0h]
  __int64 v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v40; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v42; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v43[272]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v44[256]; // [rsp+280h] [rbp+180h] BYREF

  v15 = (unsigned __int16)a12;
  v40 = a8;
  pv = a11;
  v42 = (unsigned __int16 *)a2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_SSDDD(*((_QWORD *)WPP_GLOBAL_Control + 7), (_DWORD)a2, (_DWORD)a3, (_DWORD)a3, (__int64)a4, a5, a6, a7);
    a2 = (struct IAutoPlayDeviceDataManager *)v42;
  }
  ContentTypeString = -2147024809;
  *((_QWORD *)this + 20) = a13;
  if ( a8 )
  {
    if ( a9 )
    {
      if ( a3 )
      {
        if ( a4 )
        {
          v18 = *a4;
          if ( (unsigned int)(v18 - 97) <= 0x19 || (unsigned int)(v18 - 65) <= 0x19 )
          {
            Microsoft::WRL::ComPtr<IAutoPlayDeviceDataManager>::operator=((__int64 *)this + 47, (__int64)a2);
            *((_DWORD *)this + 82) = a7;
            *((_DWORD *)this + 96) = a10;
            EventW = CreateEventW(0LL, 1, 0, 0LL);
            *((_QWORD *)this + 45) = EventW;
            if ( EventW )
              goto LABEL_15;
            LastError = GetLastError();
            ContentTypeString = LastError;
            if ( LastError > 0 )
              ContentTypeString = (unsigned __int16)LastError | 0x80070000;
            if ( ContentTypeString >= 0 )
            {
LABEL_15:
              v21 = CreateEventW(0LL, 1, 0, 0LL);
              *((_QWORD *)this + 46) = v21;
              if ( v21 )
                goto LABEL_19;
              v23 = GetLastError();
              ContentTypeString = v23;
              if ( v23 > 0 )
                ContentTypeString = (unsigned __int16)v23 | 0x80070000;
              if ( ContentTypeString >= 0 )
              {
LABEL_19:
                v24 = -1LL;
                v25 = 0LL;
                if ( !a12 )
                  goto LABEL_53;
                v26 = -1LL;
                do
                  ++v26;
                while ( a12[v26] );
                v15 = 0;
                ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(0LL, v22, a12, v26, v37, (void **)this + 3);
                if ( ContentTypeString >= 0 )
                {
LABEL_53:
                  v27 = -1LL;
                  do
                    ++v27;
                  while ( a3[v27] != v15 );
                  ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(v25, v22, a3, v27, v37, (void **)this + 2);
                  if ( ContentTypeString >= 0 )
                  {
                    do
                      ++v24;
                    while ( a4[v24] != v15 );
                    ContentTypeString = _AllocStringWorker<CTCoAllocPolicy>(v29, v28, a4, v24, v38, (void **)this + 42);
                    if ( ContentTypeString >= 0 )
                    {
                      if ( pv )
                      {
                        StringCchCopyW((char *)this + 32, 39LL, (char *)pv);
                        CLSIDFromString(v30, (LPCLSID)this + 7);
                      }
                      *((_DWORD *)this + 98) = a6;
                      *((_DWORD *)this + 88) = a5;
                      if ( (a5 & 0x70F00) == 0 )
                        *((_DWORD *)this + 82) |= 0x40u;
                      LODWORD(v39) = 8236;
                      ContentTypeString = StringCchPrintfW(v44, 256LL, L"%c%s%c", 8234LL, v40, v39);
                      if ( ContentTypeString >= 0 )
                      {
                        if ( *a9 == v15 )
                        {
                          v32 = 272LL;
                          v33 = v43;
                          do
                          {
                            if ( v32 == -2147483374 )
                              break;
                            v34 = *(unsigned __int16 *)((char *)v33 + (char *)L"shell32.dll,0" - (char *)v43);
                            if ( !v34 )
                              break;
                            *v33++ = v34;
                            --v32;
                          }
                          while ( v32 );
                          v35 = v33 - 1;
                          if ( v32 )
                            v35 = v33;
                          v31 = (CAutoPlayHandlerChooser *)-v32;
                          ContentTypeString = v31 == 0LL ? 0x8007007A : 0;
                          *v35 = v15;
                        }
                        else
                        {
                          ContentTypeString = StringCchCopyW((char *)v43, 272LL, (char *)a9);
                        }
                        if ( ContentTypeString >= 0 )
                        {
                          ContentTypeString = CAutoPlayHandlerChooser::GetContentTypeString(
                                                v31,
                                                *((_DWORD *)this + 88),
                                                &v40);
                          if ( ContentTypeString >= 0 )
                          {
                            ContentTypeString = SHFormatResMessageArgAlloc(&_ImageBase, 9978LL, &v42);
                            if ( ContentTypeString >= 0 )
                            {
                              ContentTypeString = CAutoPlayHandlerChooser::Init((void **)this, v44, v42, v43);
                              if ( ContentTypeString >= 0 )
                              {
                                ContentTypeString = SHFormatResMessageArgAlloc(&_ImageBase, 9992LL, &pv);
                                if ( ContentTypeString >= 0 )
                                {
                                  ContentTypeString = CAutoPlayHandlerChooser::SetToastText(
                                                        (LPVOID *)this,
                                                        (const unsigned __int16 *)pv);
                                  CoTaskMemFree(pv);
                                }
                              }
                              CoTaskMemFree(v42);
                            }
                            CoTaskMemFree(v40);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ContentTypeString;
}
