/*
 * XREFs of IopLiveDumpCaptureMemoryPages
 * Callers:
 *     IoCaptureLiveDump
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IopLiveDumpCapture
 *     IopLiveDumpGetMillisecondCounter
 *     IopLiveDumpTraceCaptureMemoryPages
 *     IopLiveDumpTraceMmDuplicateMemoryFailure
 *     IopLiveDumpUncorralProcessors
 *     VslFinalizeLiveDumpInSk
 *     VslIsSecureKernelRunning
 */

__int64 __fastcall IopLiveDumpCaptureMemoryPages(__int64 a1)
{
  __int64 MillisecondCounter; // rax
  __int64 v3; // r14
  NTSTATUS v4; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v15[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v16; // [rsp+90h] [rbp-70h]
  int v17; // [rsp+98h] [rbp-68h]
  int v18; // [rsp+9Ch] [rbp-64h]
  __int64 *v19; // [rsp+A0h] [rbp-60h]
  int v20; // [rsp+A8h] [rbp-58h]
  int v21; // [rsp+ACh] [rbp-54h]
  __int64 *v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+BCh] [rbp-44h]
  __int64 *v25; // [rsp+C0h] [rbp-40h]
  int v26; // [rsp+C8h] [rbp-38h]
  int v27; // [rsp+CCh] [rbp-34h]
  __int64 *v28; // [rsp+D0h] [rbp-30h]
  int v29; // [rsp+D8h] [rbp-28h]
  int v30; // [rsp+DCh] [rbp-24h]
  __int64 *v31; // [rsp+E0h] [rbp-20h]
  int v32; // [rsp+E8h] [rbp-18h]
  int v33; // [rsp+ECh] [rbp-14h]
  __int64 *v34; // [rsp+F0h] [rbp-10h]
  int v35; // [rsp+F8h] [rbp-8h]
  int v36; // [rsp+FCh] [rbp-4h]
  __int64 *v37; // [rsp+100h] [rbp+0h]
  int v38; // [rsp+108h] [rbp+8h]
  int v39; // [rsp+10Ch] [rbp+Ch]

  MillisecondCounter = IopLiveDumpGetMillisecondCounter(0);
  SaveSupervisorState = 1;
  v3 = MillisecondCounter;
  v4 = IopLiveDumpCapture(a1);
  v5 = v4;
  if ( v4 < 0 || v4 == STATUS_TIMEOUT )
  {
    if ( (*(_DWORD *)(a1 + 320) & 1) != 0 )
    {
      IopLiveDumpUncorralProcessors(a1 + 312, 1);
    }
    IopLiveDumpTraceMmDuplicateMemoryFailure(a1, v5);
    if ( v5 == 258 )
    {
      *(_DWORD *)(a1 + 80) |= 0x40u;
      v5 = -1073740682;
    }
  }
  else
  {
    if ( VslIsSecureKernelRunning() && (*(_QWORD *)(a1 + 696) || *(_QWORD *)(a1 + 704)) )
    {
      VslFinalizeLiveDumpInSk((_QWORD *)(a1 + 192), (_QWORD *)(a1 + 200), a1 + 144);
    }
    *(_QWORD *)(a1 + 480) = IopLiveDumpGetMillisecondCounter(0) - v3;
    IopLiveDumpTraceCaptureMemoryPages(a1);
  }
  SaveSupervisorState = 0;
  if ( (unsigned int)dword_140C03870 > 5 && tlgKeywordOn((__int64)&dword_140C03870, 0x400000000000LL) )
  {
    v18 = 0;
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    v16 = &v7;
    v8 = *(_QWORD *)(a1 + 480);
    v19 = &v8;
    v9 = *(_QWORD *)(a1 + 488);
    v22 = &v9;
    v10 = *(_QWORD *)(a1 + 496);
    v25 = &v10;
    v11 = *(_QWORD *)(a1 + 504);
    v28 = &v11;
    v12 = *(_QWORD *)(a1 + 512);
    v31 = &v12;
    v13 = *(_QWORD *)(a1 + 520);
    v34 = &v13;
    v14 = *(_QWORD *)(a1 + 528);
    v37 = &v14;
    v17 = 8;
    v20 = 8;
    v23 = 8;
    v26 = 8;
    v29 = 8;
    v32 = 8;
    v35 = 8;
    v38 = 8;
    v7 = 0x1000000LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140C03870, byte_14002C4A5, a1 + 968, a1 + 952, 10, v15);
  }
  return v5;
}
