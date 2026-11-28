/*
 * XREFs of ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x180395EB8
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x180395A6C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x180394BF4 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     WPP_SF_ddd @ 0x180397478 (WPP_SF_ddd.c)
 */

__int64 __fastcall SharingUI::_GetExtensionsAndDataFormats(SharingUI *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  unsigned int v6; // esi
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, LPVOID *); // rbx
  void *v9; // r8
  LPVOID v10; // r15
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rdx
  void *v16; // rcx
  unsigned int i; // esi
  __int64 v18; // rdi
  __int64 (__fastcall *v19)(__int64, _QWORD, LPVOID *); // rbx
  void *v20; // r8
  LPVOID v21; // r15
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rdx
  void *v27; // rcx
  unsigned int v29; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v30; // [rsp+78h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+50h] BYREF

  SharingUI::_CleanupExtensionsAndDataFormats(this);
  v2 = *((_QWORD *)this + 27);
  v30 = 0;
  v29 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 72LL))(v2, &v30);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 27) + 88LL))(
           *((_QWORD *)this + 27),
           &v29);
    if ( v4 >= 0 )
    {
      if ( v29 + v30 )
      {
        v4 = 0;
        v6 = 0;
        do
        {
          if ( v6 >= v30 )
            break;
          v7 = *((_QWORD *)this + 27);
          pv = 0LL;
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 80LL);
          CoTaskMemFree(0LL);
          v4 = v8(v7, v6, &pv);
          if ( v4 < 0 )
          {
            v16 = pv;
          }
          else
          {
            v10 = pv;
            v11 = *((_QWORD *)this + 56);
            v4 = 0;
            if ( v11 != *((_QWORD *)this + 58)
              || (v12 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)this + 440,
                          v11 + 1,
                          v9),
                  v11 = *((_QWORD *)this + 56),
                  v4 = v12,
                  v12 >= 0) )
            {
              v13 = v11 + 1;
              v14 = *((_QWORD *)this + 55) - 8LL;
              *((_QWORD *)this + 56) = v13;
              v15 = (_QWORD *)(v14 + 8 * v13);
              if ( v15 )
                *v15 = v10;
            }
            v16 = pv;
            if ( v4 >= 0 )
              v16 = 0LL;
            pv = v16;
          }
          CoTaskMemFree(v16);
          ++v6;
        }
        while ( v4 >= 0 );
        for ( i = 0; v4 >= 0 && i < v29; ++i )
        {
          v18 = *((_QWORD *)this + 27);
          pv = 0LL;
          v19 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v18 + 96LL);
          CoTaskMemFree(0LL);
          v4 = v19(v18, i, &pv);
          if ( v4 < 0 )
          {
            v27 = pv;
          }
          else
          {
            v21 = pv;
            v22 = *((_QWORD *)this + 60);
            v4 = 0;
            if ( v22 != *((_QWORD *)this + 62)
              || (v23 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                          (__int64)this + 472,
                          v22 + 1,
                          v20),
                  v22 = *((_QWORD *)this + 60),
                  v4 = v23,
                  v23 >= 0) )
            {
              v24 = v22 + 1;
              v25 = *((_QWORD *)this + 59) - 8LL;
              *((_QWORD *)this + 60) = v24;
              v26 = (_QWORD *)(v25 + 8 * v24);
              if ( v26 )
                *v26 = v21;
            }
            v27 = pv;
            if ( v4 >= 0 )
              v27 = 0LL;
            pv = v27;
          }
          CoTaskMemFree(v27);
        }
      }
      else
      {
        v4 = -2147418113;
      }
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v5, (unsigned int)v4, v30, v29);
  }
  return (unsigned int)v4;
}
