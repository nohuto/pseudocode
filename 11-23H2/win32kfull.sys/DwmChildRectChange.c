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
  __int64 v5; // rdx
  __int64 v6; // rcx
  PERESOURCE *v7; // rax
  __int64 v8; // rbx
  __int64 *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  PERESOURCE *v12; // rax
  __int64 v13; // rbx
  __int64 *v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  unsigned __int16 ScaledLogPixels; // ax
  INT v18; // edi
  __int64 v19; // rdi
  __int64 v20; // rcx
  void *v21; // rbx
  __int64 v22; // rcx
  LONG_PTR result; // rax
  INT a[2]; // [rsp+38h] [rbp-89h] BYREF
  __int64 v25; // [rsp+40h] [rbp-81h]
  __m128i v26; // [rsp+48h] [rbp-79h] BYREF
  __m128i v27; // [rsp+58h] [rbp-69h] BYREF
  __m128i v28; // [rsp+68h] [rbp-59h] BYREF
  struct tagRECT v29; // [rsp+78h] [rbp-49h] BYREF
  int v30; // [rsp+88h] [rbp-39h] BYREF
  __int16 v31; // [rsp+8Ch] [rbp-35h]
  int v32; // [rsp+B0h] [rbp-11h]
  __int64 v33; // [rsp+B4h] [rbp-Dh]
  __m128i v34; // [rsp+BCh] [rbp-5h]
  __m128i v35; // [rsp+CCh] [rbp+Bh]
  __m128i v36; // [rsp+DCh] [rbp+1Bh]
  INT v37; // [rsp+ECh] [rbp+2Bh]

  v1 = *((_QWORD *)a1 + 5);
  a[0] = 0;
  v3 = *(__m128i *)(v1 + 104);
  v26 = *(__m128i *)(v1 + 88);
  v27 = v3;
  v28 = *(__m128i *)CalculateContentRect(&v29, a1, a);
  ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread && *ThreadWin32Thread )
  {
    v7 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v6, v5);
    if ( !ExIsResourceAcquiredSharedLite(*v7) )
    {
      LODWORD(v25) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v8 = 0LL;
    v9 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v9 )
    {
      v8 = *v9;
    }
    if ( *(_QWORD *)(v8 + 464) )
    {
      v12 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v11, v10);
      if ( !ExIsResourceAcquiredSharedLite(*v12) )
      {
        LODWORD(v25) = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
      }
      v13 = 0LL;
      v14 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
      if ( v14 )
      {
        v13 = *v14;
      }
      if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v13 + 464) + 8LL) + 64LL) & 1) != 0 )
      {
        v15 = *((_QWORD *)a1 + 5);
        v16 = *(_DWORD *)(v15 + 288);
        if ( (v16 & 0xF) == 0 && (v16 & 0x40000000) != 0 && *(_WORD *)(v15 + 284) != 96 )
        {
          v25 = 0LL;
          ScaledLogPixels = GreGetScaledLogPixels();
          v18 = ScaledLogPixels;
          ScaleDPIRect(&v26, &v26, ScaledLogPixels, 0x60u, 0LL, 0LL);
          ScaleDPIRect(&v27, &v27, v18, 0x60u, 0LL, 0LL);
          ScaleDPIRect(&v28, &v28, v18, 0x60u, 0LL, 0LL);
          a[0] = EngMulDiv(a[0], v18, 96);
        }
      }
    }
  }
  WindowMargins::CheckForChanges(a1, 5LL);
  v19 = *(_QWORD *)a1;
  v21 = (void *)ReferenceDwmApiPort(v20);
  result = SGDGetSessionState(v22);
  _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(result + 32) + 13248LL));
  if ( v21 )
  {
    memset_0(&v30, 0, 0x68uLL);
    v31 = 0x8000;
    v34 = v26;
    v30 = 6815808;
    v32 = 1073741845;
    v33 = v19;
    v36 = v28;
    v37 = a[0];
    v35 = v27;
    EtwUpdateEvent(v19, 1073741845LL);
    LpcRequestPort((__int64)v21, (__int64)&v30);
    return ObfDereferenceObject(v21);
  }
  return result;
}
