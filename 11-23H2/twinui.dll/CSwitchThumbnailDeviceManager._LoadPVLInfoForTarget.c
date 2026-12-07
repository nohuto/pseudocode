/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?s_ReverseTransformForRTL@CSwitchThumbnailDeviceManager@@AEAAXPEAUTA_TRANSFORM@@@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        CSwitchThumbnailDeviceManager *a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int ThemeAnimationProperty; // esi
  HTHEME v7; // r13
  HTHEME v8; // r14
  unsigned int i; // r12d
  unsigned int *v10; // r15
  void *v11; // rdi
  LPVOID v12; // rsi
  void *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // r14
  void *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rax
  void *v19; // r8
  _QWORD *v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  _QWORD *v23; // rdx
  __int64 v25; // [rsp+28h] [rbp-50h]
  __int64 v26; // [rsp+28h] [rbp-50h]
  unsigned int cb; // [rsp+40h] [rbp-38h] BYREF
  unsigned int cb_4; // [rsp+44h] [rbp-34h] BYREF
  unsigned int v29; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v30[4]; // [rsp+4Ch] [rbp-2Ch] BYREF
  LPVOID v31; // [rsp+50h] [rbp-28h]
  HTHEME v32; // [rsp+58h] [rbp-20h]
  _QWORD *v33; // [rsp+60h] [rbp-18h]
  __int64 v34; // [rsp+68h] [rbp-10h]

  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  if ( v7 )
  {
    v8 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v32 = v8;
    if ( v8 )
    {
      LODWORD(v25) = 4;
      ThemeAnimationProperty = GetThemeAnimationProperty((__int64)v7, v5, v4, 1LL, (__int64)&v29, v25, (__int64)v30);
      if ( ThemeAnimationProperty >= 0 )
      {
        for ( i = 0; i < v29; ++i )
        {
          if ( ThemeAnimationProperty < 0 )
          {
            break;
          }
          cb = 0;
          LODWORD(v26) = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform((__int64)v7, v5, v4, i, 0LL, v26, (__int64)&cb);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (unsigned int *)CoTaskMemAlloc(cb);
            CoTaskMemFree(0LL);
            v11 = v10;
            if ( v10 )
            {
              LODWORD(v26) = cb;
              ThemeAnimationProperty = GetThemeAnimationTransform(
                                         (__int64)v7,
                                         a3,
                                         v4,
                                         i,
                                         (__int64)v10,
                                         v26,
                                         (__int64)&cb);
              if ( ThemeAnimationProperty >= 0 )
              {
                cb_4 = 0;
                ThemeAnimationProperty = GetThemeTimingFunction((__int64)v8, v10[1], 0LL, 0LL, (__int64)&cb_4);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v12 = CoTaskMemAlloc(cb_4);
                  v31 = v12;
                  CoTaskMemFree(0LL);
                  v13 = v12;
                  if ( v12 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(
                                               (__int64)v8,
                                               v10[1],
                                               (__int64)v12,
                                               cb_4,
                                               (__int64)&cb_4);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                      v15 = v14;
                      v33 = v14;
                      ThemeAnimationProperty = 0;
                      if ( v14 )
                      {
                        *(_OWORD *)v14 = 0LL;
                        v14[1] = 0LL;
                        v14[2] = 0LL;
                      }
                      else
                      {
                        v15 = 0LL;
                      }
                      if ( v15 )
                      {
                        *(_DWORD *)v15 = a2;
                        v11 = 0LL;
                        v33 = 0LL;
                        v16 = (void *)v15[1];
                        v15[1] = 0LL;
                        CoTaskMemFree(v16);
                        v15[1] = v10;
                        v13 = 0LL;
                        v34 = 0LL;
                        v17 = (void *)v15[2];
                        v15[2] = 0LL;
                        CoTaskMemFree(v17);
                        v15[2] = v31;
                        CSwitchThumbnailDeviceManager::s_ReverseTransformForRTL(a1, (struct TA_TRANSFORM *)v15[1]);
                        v20 = v18 + 20;
                        v31 = 0LL;
                        v21 = v18[21];
                        if ( v21 != v18[23]
                          || (ThemeAnimationProperty = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                                         (__int64)(v18 + 20),
                                                         v21 + 1,
                                                         v19),
                              ThemeAnimationProperty >= 0) )
                        {
                          v22 = v20[1];
                          v20[1] = v22 + 1;
                          v23 = (_QWORD *)(*v20 + 8 * v22);
                          if ( v23 )
                          {
                            *v23 = v15;
                          }
                        }
                      }
                      else
                      {
                        ThemeAnimationProperty = -2147024882;
                      }
                      v8 = v32;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v13);
                  v4 = a4;
                }
              }
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
            CoTaskMemFree(v11);
            v5 = a3;
          }
        }
      }
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
