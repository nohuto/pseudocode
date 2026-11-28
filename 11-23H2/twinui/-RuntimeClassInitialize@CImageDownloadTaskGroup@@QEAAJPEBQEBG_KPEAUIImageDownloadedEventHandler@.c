/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801CD220
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@WRL@Microsoft@@YAJPEAPEAVCImageDownloadTaskGroup@@AEAPEBQEBGAEA_K$$QEAPEAVCImageDownloader@@@Z @ 0x1801CB9A8 (--$MakeAndInitialize@VCImageDownloadTaskGroup@@V1@AEAPEBQEBGAEA_KPEAVCImageDownloader@@@Details@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058EF0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008A9C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801CB8C4 (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 *     ??4?$ComPtr@UIImageDownloadedEventHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImageDownloadedEventHandler@@@Z @ 0x1801CC11C (--4-$ComPtr@UIImageDownloadedEventHandler@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImageDownloadedEvent.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@_N$0PPPPPPPO@V?$CTPolicyCoTaskMem@_N@@V?$CSimpleArrayStandardCompareHelper@_N@@V?$CSimpleArrayStandardMergeHelper@_N@@@@QEAAJ_K0@Z @ 0x1801CD8CC (-_EnsureCapacity@-$CTSimpleArray@_N$0PPPPPPPO@V-$CTPolicyCoTaskMem@_N@@V-$CSimpleArrayStandardCo.c)
 */

__int64 __fastcall CImageDownloadTaskGroup::RuntimeClassInitialize(
        CImageDownloadTaskGroup *this,
        const unsigned __int16 *const *a2,
        unsigned __int64 a3,
        struct IImageDownloadedEventHandler *a4)
{
  char *v5; // r12
  __int64 v6; // r15
  __int64 v7; // r13
  unsigned __int64 v8; // rsi
  __int64 v9; // rbx
  const struct _GUID *v10; // rdx
  __int64 v11; // rcx
  int Error; // edi
  unsigned __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rdi
  __int64 v16; // r9
  int v17; // eax
  char *v18; // rax
  void *v19; // r8
  int v20; // eax
  _QWORD *v21; // rcx
  HANDLE Event; // rax
  void *v23; // rbx
  __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 i; // rbx
  unsigned int v28; // [rsp+28h] [rbp-59h] BYREF
  void *v29; // [rsp+30h] [rbp-51h] BYREF
  void *v30; // [rsp+38h] [rbp-49h] BYREF
  __int64 v31; // [rsp+40h] [rbp-41h] BYREF
  __int64 v32; // [rsp+48h] [rbp-39h]
  __int64 v33; // [rsp+50h] [rbp-31h]
  __int64 v34; // [rsp+58h] [rbp-29h]
  char *v35; // [rsp+60h] [rbp-21h] BYREF
  __int64 v36; // [rsp+68h] [rbp-19h]
  __int64 v37; // [rsp+70h] [rbp-11h]
  __int64 v38; // [rsp+78h] [rbp-9h]
  __int64 v39; // [rsp+80h] [rbp-1h] BYREF
  __int64 v40; // [rsp+88h] [rbp+7h]
  __int64 v41; // [rsp+90h] [rbp+Fh]
  struct IImageDownloadCallback *v42; // [rsp+98h] [rbp+17h] BYREF
  const unsigned __int16 **v43; // [rsp+A0h] [rbp+1Fh]

  v30 = 0LL;
  v5 = 0LL;
  v35 = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v7 = 0LL;
  v38 = 0LL;
  v8 = 0LL;
  v31 = 0LL;
  v9 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  v28 = 0;
  Error = CEnumerableObjectCollection::CreateInstance(v11, v10, &v30);
  if ( Error >= 0 )
  {
    v13 = 0LL;
    v14 = 0;
    while ( 1 )
    {
      v15 = v14;
      if ( v13 >= a3 )
        break;
      v29 = 0LL;
      v42 = this;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      v43 = (const unsigned __int16 **)&a2[v15];
      Error = Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
                &v29,
                v43,
                &v28,
                &v42);
      if ( Error >= 0 )
      {
        Error = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)v30 + 40LL))(v30, v29);
        if ( Error >= 0 )
        {
          Error = 0;
          if ( v6 != v38
            || (v17 = CTSimpleArray<bool,4294967294,CTPolicyCoTaskMem<bool>,CSimpleArrayStandardCompareHelper<bool>,CSimpleArrayStandardMergeHelper<bool>>::_EnsureCapacity(
                        &v35,
                        v6 + 1),
                v6 = v36,
                Error = v17,
                v5 = v35,
                v17 >= 0) )
          {
            v36 = ++v6;
            v18 = &v5[v6 - 1];
            if ( v18 )
              *v18 = 0;
          }
        }
      }
      if ( Error >= 0 )
      {
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0LL;
        Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v39,
                  (__int64)*v43,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v16);
        if ( Error >= 0 )
        {
          if ( v8 != v9
            || (v20 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                        (__int64)&v31,
                        v8 + 1,
                        v19),
                v8 = v32,
                v7 = v31,
                v20 >= 0) )
          {
            v32 = ++v8;
            v21 = (_QWORD *)(v7 + 8 * v8 - 8);
            if ( v21 )
              *v21 = v39;
            v39 = 0LL;
            v41 = 0LL;
            v40 = 0LL;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v39);
        v9 = v34;
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
      v14 = ++v28;
      v13 = v28;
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
    v23 = v30;
    if ( *((void **)this + 6) != v30 )
    {
      v29 = v30;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v29);
      v29 = (void *)*((_QWORD *)this + 6);
      *((_QWORD *)this + 6) = v23;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v29);
    }
    *((_QWORD *)this + 12) = v37;
    *((_QWORD *)this + 13) = v38;
    v24 = v33;
    *((_QWORD *)this + 10) = v5;
    v5 = 0LL;
    v33 = 0LL;
    *((_QWORD *)this + 17) = v24;
    v25 = v34;
    *((_QWORD *)this + 15) = v7;
    v7 = 0LL;
    *((_QWORD *)this + 16) = v8;
    v8 = 0LL;
    v34 = 0LL;
    *((_QWORD *)this + 18) = v25;
    *((_QWORD *)this + 11) = v6;
    v31 = 0LL;
    v32 = 0LL;
  }
LABEL_27:
  for ( i = 0LL; i < v8; ++i )
    CoTaskMemFree(*(LPVOID *)(v7 + 8 * i));
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v31);
  if ( v5 )
    CoTaskMemFree(v5);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v30);
  return (unsigned int)Error;
}
