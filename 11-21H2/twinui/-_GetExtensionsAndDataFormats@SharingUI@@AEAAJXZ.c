/*
 * XREFs of ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x18039A8A8
 * Callers:
 *     ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18039A45C (-_EnumSharingTargets@SharingUI@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ @ 0x1803995E4 (-_CleanupExtensionsAndDataFormats@SharingUI@@AEAAXXZ.c)
 *     WPP_SF_ddd @ 0x18039BE48 (WPP_SF_ddd.c)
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
  __int64 v11; // rdx
  _QWORD *v12; // rdx
  void *v13; // rcx
  unsigned int i; // esi
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, _QWORD, LPVOID *); // rbx
  void *v17; // r8
  LPVOID v18; // r15
  __int64 v19; // rdx
  _QWORD *v20; // rdx
  void *v21; // rcx
  unsigned int v23; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+78h] [rbp+48h] BYREF
  LPVOID pv; // [rsp+80h] [rbp+50h] BYREF

  SharingUI::_CleanupExtensionsAndDataFormats(this);
  v2 = *((_QWORD *)this + 27);
  v24 = 0;
  v23 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v2 + 72LL))(v2, &v24);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 27) + 88LL))(
           *((_QWORD *)this + 27),
           &v23);
    if ( v4 >= 0 )
    {
      if ( v23 + v24 )
      {
        v4 = 0;
        v6 = 0;
        do
        {
          if ( v6 >= v24 )
            break;
          v7 = *((_QWORD *)this + 27);
          pv = 0LL;
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v7 + 80LL);
          CoTaskMemFree(0LL);
          v4 = v8(v7, v6, &pv);
          if ( v4 < 0 )
          {
            v13 = pv;
          }
          else
          {
            v10 = pv;
            v11 = *((_QWORD *)this + 56);
            v4 = 0;
            if ( v11 != *((_QWORD *)this + 58)
              || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 440,
                         v11 + 1,
                         v9),
                  v4 >= 0) )
            {
              v12 = (_QWORD *)(*((_QWORD *)this + 55) + 8 * (*((_QWORD *)this + 56))++);
              if ( v12 )
                *v12 = v10;
            }
            v13 = pv;
            if ( v4 >= 0 )
              v13 = 0LL;
            pv = v13;
          }
          CoTaskMemFree(v13);
          ++v6;
        }
        while ( v4 >= 0 );
        for ( i = 0; v4 >= 0 && i < v23; ++i )
        {
          v15 = *((_QWORD *)this + 27);
          pv = 0LL;
          v16 = *(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v15 + 96LL);
          CoTaskMemFree(0LL);
          v4 = v16(v15, i, &pv);
          if ( v4 < 0 )
          {
            v21 = pv;
          }
          else
          {
            v18 = pv;
            v19 = *((_QWORD *)this + 60);
            v4 = 0;
            if ( v19 != *((_QWORD *)this + 62)
              || (v4 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                         (__int64)this + 472,
                         v19 + 1,
                         v17),
                  v4 >= 0) )
            {
              v20 = (_QWORD *)(*((_QWORD *)this + 59) + 8 * (*((_QWORD *)this + 60))++);
              if ( v20 )
                *v20 = v18;
            }
            v21 = pv;
            if ( v4 >= 0 )
              v21 = 0LL;
            pv = v21;
          }
          CoTaskMemFree(v21);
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
    WPP_SF_ddd(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v5, (unsigned int)v4, v24, v23);
  }
  return (unsigned int)v4;
}
