/*
 * XREFs of ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x18005EE20
 * Callers:
 *     ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18005E51C (-_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QEAAJ_K0@Z @ 0x1800679BC (-_EnsureCapacity@-$CTSimpleArray@PEAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // r15d
  int ThemeAnimationProperty; // ebp
  HTHEME v7; // r13
  HTHEME v8; // rsi
  unsigned int i; // r12d
  unsigned int *v10; // r14
  void *v11; // rdi
  LPVOID v12; // r15
  void *v13; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rsi
  void *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  unsigned int cb; // [rsp+40h] [rbp-78h] BYREF
  unsigned int cb_4; // [rsp+44h] [rbp-74h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v25[4]; // [rsp+4Ch] [rbp-6Ch] BYREF
  HTHEME v26; // [rsp+50h] [rbp-68h]
  _QWORD *v27; // [rsp+58h] [rbp-60h]
  __int64 v28; // [rsp+60h] [rbp-58h]
  __int64 v29; // [rsp+68h] [rbp-50h]

  v4 = a4;
  v5 = a3;
  ThemeAnimationProperty = -2147467259;
  v7 = OpenThemeData(0LL, L"ANIMATIONS");
  if ( v7 )
  {
    v8 = OpenThemeData(0LL, L"TIMINGFUNCTION");
    v26 = v8;
    if ( v8 )
    {
      ThemeAnimationProperty = GetThemeAnimationProperty(v7, v5, v4, 1LL, &v24, 4, v25);
      if ( ThemeAnimationProperty >= 0 )
      {
        for ( i = 0; i < v24; ++i )
        {
          if ( ThemeAnimationProperty < 0 )
            break;
          cb = 0;
          ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, i, 0LL, 0, &cb);
          if ( ThemeAnimationProperty == -2147024662 )
          {
            v10 = (unsigned int *)CoTaskMemAlloc(cb);
            CoTaskMemFree(0LL);
            v11 = v10;
            if ( v10 )
            {
              ThemeAnimationProperty = GetThemeAnimationTransform(v7, v5, v4, i, v10, cb, &cb);
              if ( ThemeAnimationProperty >= 0 )
              {
                cb_4 = 0;
                ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], 0LL, 0LL, &cb_4);
                if ( ThemeAnimationProperty == -2147024662 )
                {
                  v12 = CoTaskMemAlloc(cb_4);
                  CoTaskMemFree(0LL);
                  v13 = v12;
                  if ( v12 )
                  {
                    ThemeAnimationProperty = GetThemeTimingFunction(v8, v10[1], v12, cb_4, &cb_4);
                    if ( ThemeAnimationProperty >= 0 )
                    {
                      v14 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
                      v15 = v14;
                      v27 = v14;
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
                        v27 = 0LL;
                        v16 = (void *)v15[1];
                        v15[1] = 0LL;
                        CoTaskMemFree(v16);
                        v15[1] = v10;
                        v13 = 0LL;
                        v28 = 0LL;
                        v17 = (void *)v15[2];
                        v15[2] = 0LL;
                        CoTaskMemFree(v17);
                        v15[2] = v12;
                        v18 = v15[1];
                        if ( *(_BYTE *)(a1 + 258) && *(_DWORD *)v18 == 260 )
                        {
                          *(float *)(v18 + 36) = *(float *)(v18 + 36) * -1.0;
                          *(float *)(v18 + 44) = 1.0 - *(float *)(v18 + 44);
                          *(float *)(v18 + 24) = *(float *)(v18 + 24) * -1.0;
                        }
                        v29 = 0LL;
                        v19 = *(_QWORD *)(a1 + 168);
                        if ( v19 != *(_QWORD *)(a1 + 184)
                          || (ThemeAnimationProperty = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                                                         a1 + 160,
                                                         v19 + 1),
                              ThemeAnimationProperty >= 0) )
                        {
                          v20 = (_QWORD *)(*(_QWORD *)(a1 + 160) + 8 * (*(_QWORD *)(a1 + 168))++);
                          if ( v20 )
                            *v20 = v15;
                        }
                      }
                      else
                      {
                        ThemeAnimationProperty = -2147024882;
                      }
                      v8 = v26;
                    }
                  }
                  else
                  {
                    ThemeAnimationProperty = -2147024882;
                  }
                  CoTaskMemFree(v13);
                  v4 = a4;
                  v5 = a3;
                }
              }
            }
            else
            {
              ThemeAnimationProperty = -2147024882;
            }
            CoTaskMemFree(v11);
          }
        }
      }
      CloseThemeData(v8);
    }
    CloseThemeData(v7);
  }
  return (unsigned int)ThemeAnimationProperty;
}
