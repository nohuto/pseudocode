/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801B1940
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x1801B0088 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18000376C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800982C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801AFFB8 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ??4?$ComPtr@UIImageDownloadedEventHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImageDownloadedEventHandler@@@Z @ 0x1801B07E4 (--4-$ComPtr@UIImageDownloadedEventHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImageDownloadedEvent.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x1801B1FEC (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  int v4; // r13d
  unsigned __int64 v6; // rbx
  char *v7; // r15
  __int64 v8; // r14
  __int64 v9; // r12
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  int Error; // edi
  unsigned int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  char *v16; // rax
  void *v17; // r8
  int v18; // eax
  _QWORD *v19; // rcx
  HANDLE Event; // rax
  void *v21; // r13
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int64 i; // rsi
  void *v26; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v27; // [rsp+30h] [rbp-51h] BYREF
  int v28; // [rsp+34h] [rbp-4Dh]
  void *v29; // [rsp+38h] [rbp-49h] BYREF
  __int64 v30; // [rsp+40h] [rbp-41h] BYREF
  __int64 v31; // [rsp+48h] [rbp-39h]
  __int64 v32; // [rsp+50h] [rbp-31h]
  __int64 v33; // [rsp+58h] [rbp-29h]
  char *v34; // [rsp+60h] [rbp-21h] BYREF
  __int64 v35; // [rsp+68h] [rbp-19h]
  __int64 v36; // [rsp+70h] [rbp-11h]
  __int64 v37; // [rsp+78h] [rbp-9h]
  __int64 v38; // [rsp+80h] [rbp-1h] BYREF
  __int64 v39; // [rsp+88h] [rbp+7h]
  __int64 v40; // [rsp+90h] [rbp+Fh]
  struct IImageDownloadCallback *v41; // [rsp+98h] [rbp+17h] BYREF

  v4 = 0;
  v6 = 0LL;
  v29 = 0LL;
  v31 = 0LL;
  v7 = 0LL;
  v34 = 0LL;
  v8 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v9 = 0LL;
  v37 = 0LL;
  v30 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  v27 = 0;
  Error = CEnumerableObjectCollection::CreateInstance(v11, v10, &v29);
  if ( Error >= 0 )
  {
    v13 = 0;
    v28 = 0;
    while ( 1 )
    {
      v14 = v13;
      if ( v13 >= a3 )
        break;
      v26 = 0LL;
      v41 = this;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      Error = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
                &v26,
                (const unsigned __int16 **)&a2[v14],
                &v27,
                &v41);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v29 + 40LL))(v29, v26);
        if ( Error >= 0 )
        {
          Error = 0;
          if ( v8 != v37
            || (v15 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v34,
                        v8 + 1),
                v8 = v35,
                Error = v15,
                v7 = v34,
                v15 >= 0) )
          {
            v35 = ++v8;
            v16 = &v7[v8 - 1];
            if ( v16 )
              *v16 = 0;
          }
        }
      }
      if ( Error >= 0 )
      {
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v38,
                  a2[v4],
                  0xFFFFFFFFFFFFFFFFuLL);
        if ( Error >= 0 )
        {
          if ( v6 != v33
            || (v18 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v30,
                        v6 + 1,
                        v17),
                v6 = v31,
                v9 = v30,
                v18 >= 0) )
          {
            v31 = ++v6;
            v19 = (_QWORD *)(v9 + 8 * (v6 - 1));
            if ( v19 )
              *v19 = v38;
            v38 = 0LL;
            v40 = 0LL;
            v39 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v38);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
      v4 = v28 + 1;
      v27 = v28 + 1;
      v13 = ++v28;
      if ( Error < 0 )
        goto LABEL_27;
    }
    Event = CreateEventExW(0LL, 0LL, 1u, 0x100002u);
    *((_QWORD *)this + 7) = Event;
    if ( Event )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_27;
    }
    Microsoft::WRL::ComPtr<IImageDownloadedEventHandler>::operator=((__int64 *)this + 19, (__int64)a4);
    v21 = v29;
    if ( *((void **)this + 6) != v29 )
    {
      v26 = v29;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
      v26 = (void *)*((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = v21;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v26);
    }
    *((_QWORD *)this + 12) = v36;
    *((_QWORD *)this + 13) = v37;
    v22 = v32;
    *((_QWORD *)this + 15) = v9;
    v9 = 0LL;
    v32 = 0LL;
    *((_QWORD *)this + 17) = v22;
    v23 = v33;
    *((_QWORD *)this + 10) = v7;
    v7 = 0LL;
    *((_QWORD *)this + 16) = v6;
    v6 = 0LL;
    v33 = 0LL;
    *((_QWORD *)this + 18) = v23;
    *((_QWORD *)this + 11) = v8;
    v30 = 0LL;
    v31 = 0LL;
  }
LABEL_27:
  for ( i = 0LL; i < v6; ++i )
    CoTaskMemFree(*(LPVOID *)(v9 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v30);
  if ( v7 )
    CoTaskMemFree(v7);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
  return (unsigned int)Error;
}
