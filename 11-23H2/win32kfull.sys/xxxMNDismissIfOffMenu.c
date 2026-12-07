/*
 * XREFs of xxxMNDismissIfOffMenu
 * Callers:
 *     ?xxxPointerActivateInternal@@YAXPEAUtagWND@@F_KPEBUtagPOINTEREVENTINT@@H@Z
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagPOPUPMENU@@@@IEAAAEAV0@QEAUtagPOPUPMENU@@@Z
 *     ?Init@?$SmartObjStackRefBase@UtagPOPUPMENU@@@@AEAAXPEAUtagPOPUPMENU@@@Z
 *     IsModalMenuStarted
 *     xxxMNFindWindowFromPoint
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxMNDismissIfOffMenu(__int64 a1, int a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  unsigned __int64 *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 *v16[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h]
  int v19; // [rsp+90h] [rbp+10h] BYREF

  SmartObjStackRefBase<tagPOPUPMENU>::Init(v16, 0LL);
  v18 = 0LL;
  v4 = *(_QWORD *)(a1 + 40);
  v17 = 0LL;
  if ( *(char *)(v4 + 20) < 0 || *(char *)(v4 + 19) < 0 || !(unsigned int)IsModalMenuStarted(*(_QWORD *)(a1 + 16)) )
  {
    goto LABEL_17;
  }
  v6 = *(_QWORD **)(v5 + 616);
  v7 = v6 ? *v6 : 0LL;
  SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v16, v7);
  if ( !*v16[0] )
  {
    goto LABEL_17;
  }
  if ( !*(_QWORD *)(*v16[0] + 8) )
  {
    goto LABEL_17;
  }
  v8 = xxxMNFindWindowFromPoint(v16, &v19, a2);
  v9 = *(_QWORD *)(a1 + 40);
  if ( *(char *)(v9 + 20) < 0 || *(char *)(v9 + 19) < 0 || v8 )
  {
    goto LABEL_17;
  }
  v10 = *(_QWORD **)(*(_QWORD *)(a1 + 16) + 616LL);
  if ( v10 )
  {
    v10 = (_QWORD *)*v10;
  }
  SmartObjStackRefBase<tagPOPUPMENU>::operator=((__int64 *)v16, (__int64)v10);
  if ( *v16[0] && *(_QWORD *)(*v16[0] + 8) )
  {
    ThreadLockAlways(*(_QWORD *)(*v16[0] + 8), (__int64)&v17);
    v11 = *(unsigned __int64 **)(*v16[0] + 8);
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout(v11, 0x1Fu, 0LL, 0LL, 0, 0, 0LL, 1, 1);
    ThreadUnlock1(v13, v12, v14);
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v16);
    return 1LL;
  }
  else
  {
LABEL_17:
    SmartObjStackRefBase<tagPOPUPMENU>::~SmartObjStackRefBase<tagPOPUPMENU>((__int64 *)v16);
    return 0LL;
  }
}
