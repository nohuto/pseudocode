/*
 * XREFs of DwmChildRectChange
 * Callers:
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     OffsetWindow
 *     xxxCreateWindowEx
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     __security_check_cookie
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ScaleDPIRect
 */

LONG_PTR __fastcall DwmChildRectChange(struct tagWND *a1)
{
  __int64 v1; // rax
  __m128i v3; // xmm1
  _QWORD *ThreadWin32Thread; // rax
  PERESOURCE *v5; // rax
  __int64 v6; // rbx
  __int64 *v7; // rax
  PERESOURCE *v8; // rax
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int16 ScaledLogPixels; // ax
  INT v14; // edi
  __int64 v15; // rdi
  __int64 v16; // rcx
  void *v17; // rbx
  __int64 v18; // rcx
  LONG_PTR result; // rax
  INT a[2]; // [rsp+38h] [rbp-89h] BYREF
  __int64 v21; // [rsp+40h] [rbp-81h]
  __m128i v22; // [rsp+48h] [rbp-79h] BYREF
  __m128i v23; // [rsp+58h] [rbp-69h] BYREF
  __m128i v24; // [rsp+68h] [rbp-59h] BYREF
  struct tagRECT v25; // [rsp+78h] [rbp-49h] BYREF
  int v26; // [rsp+88h] [rbp-39h] BYREF
  __int16 v27; // [rsp+8Ch] [rbp-35h]
  int v28; // [rsp+B0h] [rbp-11h]
  __int64 v29; // [rsp+B4h] [rbp-Dh]
  __m128i v30; // [rsp+BCh] [rbp-5h]
  __m128i v31; // [rsp+CCh] [rbp+Bh]
  __m128i v32; // [rsp+DCh] [rbp+1Bh]
  INT v33; // [rsp+ECh] [rbp+2Bh]

  v1 = *((_QWORD *)a1 + 5);
  a[0] = 0;
  v3 = *(__m128i *)(v1 + 104);
  v22 = *(__m128i *)(v1 + 88);
  v23 = v3;
  v24 = *(__m128i *)CalculateContentRect(&v25, a1, a);
  ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread && *ThreadWin32Thread )
  {
    v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
    if ( !ExIsResourceAcquiredSharedLite(*v5) )
    {
      LODWORD(v21) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v6 = 0LL;
    v7 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v7 )
    {
      v6 = *v7;
    }
    if ( *(_QWORD *)(v6 + 464) )
    {
      v8 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
      if ( !ExIsResourceAcquiredSharedLite(*v8) )
      {
        LODWORD(v21) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v9 = 0LL;
      v10 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v10 )
      {
        v9 = *v10;
      }
      if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v9 + 464) + 8LL) + 64LL) & 1) != 0 )
      {
        v11 = *((_QWORD *)a1 + 5);
        v12 = *(_DWORD *)(v11 + 288);
        if ( (v12 & 0xF) == 0 && (v12 & 0x40000000) != 0 && *(_WORD *)(v11 + 284) != 96 )
        {
          v21 = 0LL;
          ScaledLogPixels = GreGetScaledLogPixels();
          v14 = ScaledLogPixels;
          ScaleDPIRect(&v22, &v22, ScaledLogPixels, 0x60u, 0LL, 0LL);
          ScaleDPIRect(&v23, &v23, v14, 0x60u, 0LL, 0LL);
          ScaleDPIRect(&v24, &v24, v14, 0x60u, 0LL, 0LL);
          a[0] = EngMulDiv(a[0], v14, 96);
        }
      }
    }
  }
  WindowMargins::CheckForChanges(a1, 5);
  v15 = *(_QWORD *)a1;
  v17 = (void *)ReferenceDwmApiPort(v16);
  result = SGDGetSessionState(v18);
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(result + 32) + 13248LL));
  if ( v17 )
  {
    memset_0(&v26, 0, 0x68uLL);
    v27 = 0x8000;
    v30 = v22;
    v26 = 6815808;
    v28 = 1073741845;
    v29 = v15;
    v32 = v24;
    v33 = a[0];
    v31 = v23;
    EtwUpdateEvent(v15, 1073741845LL);
    LpcRequestPort((__int64)v17, (__int64)&v26);
    return ObfDereferenceObject(v17);
  }
  return result;
}
