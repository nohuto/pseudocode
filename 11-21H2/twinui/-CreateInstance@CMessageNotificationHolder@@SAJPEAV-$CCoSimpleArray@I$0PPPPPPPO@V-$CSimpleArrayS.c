/*
 * XREFs of ?CreateInstance@CMessageNotificationHolder@@SAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E4E34
 * Callers:
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803E4ECC (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$Make@VCMessageNotificationHolder@@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCMessageNotificationHolder@@@12@AEAPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@AEAPEAUIImmersiveWindowMessageNotification@@@Z @ 0x1803E48DC (--$Make@VCMessageNotificationHolder@@AEAPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArrayStandard.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMessageNotificationHolder::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, _QWORD *),
        _QWORD *a4)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v10)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<CMessageNotificationHolder,CCoSimpleArray<unsigned int,4294967294,CSimpleArrayStandardCompareHelper<unsigned int>> * &,IImmersiveWindowMessageNotification * &>(
    (__int64 *)&v10,
    &v8,
    &v9);
  v5 = (__int64)v10;
  if ( v10 )
  {
    v6 = (**v10)(v10, &GUID_1840a088_ab6a_4546_8c29_e086660df2c5, a4);
    v5 = (__int64)v10;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v6;
}
