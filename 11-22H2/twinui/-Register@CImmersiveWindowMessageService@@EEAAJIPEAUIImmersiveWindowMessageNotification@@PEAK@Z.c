/*
 * XREFs of ?Register@CImmersiveWindowMessageService@@EEAAJIPEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x180047490
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x1800476D0 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180047868 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIImmersiveWindowMessageNotificationInternal@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImmersiveWindowMessageNotificationInternal@@@@@@QEAAJ_K0@Z @ 0x180069AEC (-_EnsureCapacity@-$CTSimpleArray@PEAUIImmersiveWindowMessageNotificationInternal@@$0PPPPPPPO@V-$.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1800D275C (--$Make@VCMessageNotificationHolder@@AEAIAEAPEAUIImmersiveWindowMessageNotification@@@Details@WR.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CImmersiveWindowMessageService::Register(
        CImmersiveWindowMessageService *this,
        unsigned int a2,
        struct IImmersiveWindowMessageNotification *a3,
        unsigned int *a4)
{
  char *v8; // rbp
  int CurrentApartmentId; // r12d
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // rcx
  int v11; // esi
  __int64 v12; // r15
  unsigned __int64 i; // rax
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rdx
  __int64 v16; // rdi
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  __int64 v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+10h] BYREF
  __int64 (__fastcall ***v24)(_QWORD, GUID *, __int64 *); // [rsp+90h] [rbp+18h] BYREF
  struct IImmersiveWindowMessageNotification *v25; // [rsp+98h] [rbp+20h] BYREF

  if ( this == (CImmersiveWindowMessageService *)104 )
    v8 = 0LL;
  else
    v8 = (char *)this + 56;
  if ( !(unsigned __int8)_ShouldCheckApartments(*((unsigned int *)v8 + 11)) || *((_DWORD *)v8 + 10) == -3 )
    goto LABEL_4;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&v23);
  if ( CurrentApartmentId >= 0 && v23 != *((_DWORD *)v8 + 10) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
  {
LABEL_4:
    CurrentApartmentId = -2147417842;
    if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v8) )
      CurrentApartmentId = 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\cowthreadusedetection.h",
      (const char *)(unsigned int)CurrentApartmentId,
      (int)v8);
  }
  *a4 = 0;
  v25 = a3;
  v23 = a2;
  v22 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,unsigned int &,IImmersiveWindowMessageNotification * &>(
    &v24,
    &v23,
    &v25);
  v10 = v24;
  if ( v24 )
  {
    v11 = (**v24)(v24, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, &v22);
    v10 = v24;
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v10 )
  {
    v24 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v10)[2])(v10);
  }
  if ( v11 >= 0 )
  {
    v12 = v22;
    *a4 = 0;
    v11 = CTSimpleArray<IImmersiveWindowMessageNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveWindowMessageNotificationInternal *>>::_EnsureCapacity(
            (char *)this + 104,
            5LL);
    if ( v11 >= 0 )
    {
      for ( i = 0LL; ; ++i )
      {
        v14 = *((_QWORD *)this + 14);
        if ( i >= v14 )
          break;
        v15 = (_QWORD *)(*((_QWORD *)this + 13) + 8 * i);
        if ( !*v15 )
        {
          if ( v15 )
            *v15 = v12;
          goto LABEL_22;
        }
      }
      LODWORD(v16) = 0;
      v11 = 0;
      if ( v14 != *((_QWORD *)this + 16)
        || (v11 = CTSimpleArray<IImmersiveWindowMessageNotificationInternal *,4294967294,CTPolicyCoTaskMem<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardCompareHelper<IImmersiveWindowMessageNotificationInternal *>,CSimpleArrayStandardMergeHelper<IImmersiveWindowMessageNotificationInternal *>>::_EnsureCapacity(
                    (char *)this + 104,
                    v14 + 1),
            v11 >= 0) )
      {
        v17 = *((_QWORD *)this + 14);
        *((_QWORD *)this + 14) = v17 + 1;
        v18 = (_QWORD *)(*((_QWORD *)this + 13) + 8 * v17);
        if ( v18 )
          *v18 = v12;
        v16 = *((_QWORD *)this + 14) - 1LL;
      }
      if ( v11 >= 0 )
      {
        LODWORD(i) = v16;
LABEL_22:
        *a4 = i;
        ++*((_DWORD *)this + 34);
        ++*a4;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
  }
  v19 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v8);
  return (unsigned int)v11;
}
