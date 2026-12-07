/*
 * XREFs of ?xxxTA_AccelerateMenu@@YAIQEAUtagWND@@AEBV?$SmartObjStackRef@UtagMENU@@@@IQEAPEAUHMENU__@@@Z
 * Callers:
 *     xxxTranslateAccelerator
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ??B?$SmartObjStackRef@UtagMENU@@@@QEBAPEAUtagMENU@@XZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?UT_FindTopLevelMenuIndex@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@I@Z
 *     Feature_2995252539__private_IsEnabledDeviceUsage
 *     MNLookUpItem
 *     xxxSendTransformableMessageTimeout
 */

__int64 __fastcall xxxTA_AccelerateMenu(
        unsigned __int64 *BugCheckParameter2,
        __int64 ***a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v8; // rcx
  unsigned int v9; // r8d
  unsigned int TopLevelMenuIndex; // eax
  __int128 *v11; // rdi
  __int64 *v12; // r8
  unsigned int v13; // esi
  __int64 v14; // r8
  __int64 v15; // r14
  _QWORD *v16; // r15
  __int64 *v17; // r8
  __int64 v18; // r8
  int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v25; // [rsp+50h] [rbp-48h] BYREF
  __int64 v26[2]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v27; // [rsp+68h] [rbp-30h]

  if ( SmartObjStackRef<tagMENU>::operator==((__int64)a2) )
  {
    goto LABEL_19;
  }
  TopLevelMenuIndex = UT_FindTopLevelMenuIndex(v8, v9);
  v11 = (__int128 *)TopLevelMenuIndex;
  if ( TopLevelMenuIndex == -1 )
  {
    goto LABEL_19;
  }
  v12 = (__int64 *)a2[2];
  v13 = 2;
  if ( !v12 )
  {
    v12 = **a2;
  }
  v14 = *v12;
  _InterlockedAdd(&glSendMessage, 1u);
  xxxSendTransformableMessageTimeout(BugCheckParameter2, 0x116u, v14, 0LL, 0, 0, 0LL, 1, 1);
  if ( (unsigned int)v11 >= *(_DWORD *)((**a2)[5] + 44) )
  {
    goto LABEL_19;
  }
  v15 = 96LL * (int)v11;
  v16 = (_QWORD *)(v15 + (**a2)[11]);
  v17 = (__int64 *)v16[2];
  if ( v17 )
  {
    v18 = *v17;
    *a4 = v18;
    _InterlockedAdd(&glSendMessage, 1u);
    xxxSendTransformableMessageTimeout(BugCheckParameter2, 0x117u, v18, v11, 0, 0, 0LL, 1, 1);
    if ( (unsigned int)v11 >= *(_DWORD *)((**a2)[5] + 44) )
    {
LABEL_19:
      *a4 = 0LL;
      return 0;
    }
    if ( (unsigned int)Feature_2995252539__private_IsEnabledDeviceUsage() )
    {
      v16 = (_QWORD *)(v15 + (**a2)[11]);
    }
    v19 = *(_DWORD *)(*v16 + 4LL) & 3;
  }
  else
  {
    v19 = 0;
  }
  if ( (unsigned int)Feature_2995252539__private_IsEnabledDeviceUsage() )
  {
    v20 = SmartObjStackRef<tagMENU>::operator tagMENU *(a2);
    v21 = MNLookUpItem(v20, a3, 0, 0LL);
  }
  else
  {
    SmartObjStackRefBase<tagMENU>::Init(v26, 0LL);
    v27 = 0LL;
    v25 = SmartObjStackRef<tagMENU>::operator tagMENU *(v26);
    v22 = SmartObjStackRef<tagMENU>::operator tagMENU *(a2);
    v23 = MNLookUpItem(v22, a3, 0, &v25);
    v27 = 0LL;
    v21 = v23;
    SmartObjStackRefBase<tagMENU>::operator=(v26, v25);
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v26);
  }
  if ( !v21 )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(*(_QWORD *)v21 + 4LL) & 3) != 0 || v19 )
  {
    return 3;
  }
  return v13;
}
