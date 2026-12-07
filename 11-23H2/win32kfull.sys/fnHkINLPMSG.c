/*
 * XREFs of fnHkINLPMSG
 * Callers:
 *     ?CallfnHkINLPMSG@@YA_JHH_K_JP6A_JXZPEAU_PFNCLIENT@@K@Z
 *     xxxCallCtfHook
 *     xxxHkCallHook
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     _FreeGestureInfo
 *     _FreeTouchInputInfo
 *     HMValidateHandle
 *     RtlMBMessageWParamCharToWCS
 *     RtlWCSMessageWParamCharToMB
 *     UserSetLastError
 */

__int64 __fastcall fnHkINLPMSG(__int64 a1, __int64 a2, __int128 *a3, __int64 a4, __int64 a5, int a6, _DWORD *a7)
{
  int v9; // esi
  __int64 v10; // r15
  __int64 v11; // r12
  int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rbx
  PERESOURCE *v15; // rax
  bool v16; // bl
  int v17; // r13d
  __int64 *v18; // rax
  __int64 v19; // r13
  ULONG64 v20; // rax
  __int128 *v21; // xmm0_8
  int v22; // ecx
  CHAR *v23; // rdx
  int v24; // ecx
  __int64 v26; // [rsp+38h] [rbp-100h]
  _QWORD v27[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int128 v28; // [rsp+60h] [rbp-D8h]
  __int128 v29; // [rsp+70h] [rbp-C8h]
  _OWORD v30[2]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+A0h] [rbp-98h]
  __int64 v32; // [rsp+B0h] [rbp-88h]
  __int128 v33; // [rsp+C8h] [rbp-70h]
  volatile void *Address; // [rsp+D8h] [rbp-60h]
  __int128 v35; // [rsp+E0h] [rbp-58h]
  __int128 *v36; // [rsp+F0h] [rbp-48h]
  int v37; // [rsp+140h] [rbp+8h] BYREF
  unsigned __int64 v38; // [rsp+148h] [rbp+10h] BYREF
  __int64 v39; // [rsp+150h] [rbp+18h]

  v9 = 0;
  v38 = 0LL;
  v37 = 0;
  v10 = 0LL;
  v11 = 0LL;
  v39 = 0LL;
  v26 = 0LL;
  v28 = 0LL;
  v31 = 0LL;
  v27[0] = (unsigned int)a1;
  v27[1] = a2;
  *((_DWORD *)a3 + 3) = 0;
  *((_DWORD *)a3 + 11) = 0;
  v29 = *a3;
  v30[0] = a3[1];
  v30[1] = a3[2];
  v12 = *((_DWORD *)a3 + 2);
  if ( ((v12 - 258) & 0xFFFFFFFB) != 0 || !a6 )
  {
    if ( v12 == 576 || ((v12 - 281) & 0xFFFFFFFD) == 0 )
    {
      v10 = *((_QWORD *)a3 + 2);
      v11 = *((_QWORD *)a3 + 3);
      v13 = HMValidateHandle(v11, 0xFFu);
      v14 = v13;
      if ( !v13
        || *((_DWORD *)a3 + 2) == 576 && *(_BYTE *)(_HMPheFromObject(v13) + 24) != 20
        || ((*((_DWORD *)a3 + 2) - 281) & 0xFFFFFFFD) == 0 && *(_BYTE *)(_HMPheFromObject(v14) + 24) != 21 )
      {
        return 0LL;
      }
      v39 = *((_QWORD *)PtiCurrentShared() + 89);
      v26 = *((_QWORD *)PtiCurrentShared() + 90);
      *((_QWORD *)PtiCurrentShared() + 89) = v11;
      *((_QWORD *)PtiCurrentShared() + 90) = v10;
    }
  }
  else
  {
    v10 = *((_QWORD *)a3 + 2);
    RtlWCSMessageWParamCharToMB(v12, (unsigned __int16 *)v30);
  }
  *(_QWORD *)&v28 = a4;
  *((_QWORD *)&v28 + 1) = a5;
  LODWORD(v31) = *a7;
  v15 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  v16 = ExIsResourceAcquiredExclusiveLite(*v15) != 1 && IS_USERCRIT_OWNED_AT_ALL();
  UserSessionSwitchLeaveCrit();
  EtwTraceBeginCallback(47LL);
  v17 = KeUserModeCallback(47LL, (__int64)v27, 88LL, (__int64)&v38, (__int64)&v37);
  EtwTraceEndCallback(47LL);
  if ( v16 )
  {
    EnterSharedCrit();
  }
  else
  {
    EnterCrit(0LL, 0LL);
  }
  if ( v12 == 576 || ((v12 - 281) & 0xFFFFFFFD) == 0 )
  {
    *((_QWORD *)PtiCurrentShared() + 89) = v39;
    *((_QWORD *)PtiCurrentShared() + 90) = v26;
  }
  if ( v17 < 0 || v37 != 24 )
  {
    return 0LL;
  }
  v18 = (__int64 *)v38;
  if ( v38 + 8 < v38 || v38 + 8 > MmUserProbeAddress )
  {
    v18 = (__int64 *)MmUserProbeAddress;
  }
  v19 = *v18;
  v32 = *v18;
  v20 = v38;
  if ( v38 + 24 < v38 || v38 + 24 > MmUserProbeAddress )
  {
    v20 = MmUserProbeAddress;
  }
  v33 = *(_OWORD *)v20;
  v21 = *(__int128 **)(v20 + 16);
  Address = v21;
  v35 = v33;
  v36 = v21;
  ProbeForRead(v21, 0x38uLL, 4u);
  *a3 = *v21;
  a3[1] = v21[1];
  a3[2] = v21[2];
  *a7 ^= (*((_DWORD *)v21 + 12) ^ *a7) & 0x10;
  v22 = *((_DWORD *)a3 + 2);
  if ( ((v22 - 258) & 0xFFFFFFFB) == 0 && a6 )
  {
    v23 = (CHAR *)(a3 + 1);
    if ( *(_QWORD *)&v30[0] == *((_QWORD *)a3 + 2) )
    {
      *(_QWORD *)v23 = v10;
    }
    else
    {
      RtlMBMessageWParamCharToWCS(v22, v23);
    }
  }
  v24 = *((_DWORD *)a3 + 2);
  if ( v24 == 576 || ((v24 - 281) & 0xFFFFFFFD) == 0 )
  {
    *((_DWORD *)a3 + 2) = v12;
    *((_QWORD *)a3 + 2) = v10;
    *((_QWORD *)a3 + 3) = v11;
  }
  else if ( v10 == 1 )
  {
    if ( v12 == 576 )
    {
      FreeTouchInputInfo(v11, 1LL);
    }
    LOBYTE(v9) = ((v12 - 281) & 0xFFFFFFFD) == 0;
    if ( v9 )
    {
      FreeGestureInfo(v11, 1LL);
      return v19;
    }
  }
  return v19;
}
