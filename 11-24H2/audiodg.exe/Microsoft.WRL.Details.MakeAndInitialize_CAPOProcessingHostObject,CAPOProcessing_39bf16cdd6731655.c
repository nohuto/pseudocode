/*
 * XREFs of ??$MakeAndInitialize@VCAPOProcessingHostObject@@V1@AEAPEAUIAudioProcessingObject@@@Details@WRL@Microsoft@@YAJPEAPEAVCAPOProcessingHostObject@@AEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     ?RegisterAPOWithProcessingHost@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??0CAPOProcessingHostObject@@QEAA@XZ
 *     ??1?$MakeAllocator@VGraphStreamingResourceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CAPOProcessingHostObject@@QEAAJPEAUIAudioProcessingObject@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAPOProcessingHostObject,CAPOProcessingHostObject,IAudioProcessingObject * &>(
        CAPOProcessingHostObject **a1,
        struct IAudioProcessingObject **a2)
{
  unsigned int v4; // edi
  void *v5; // rax
  CAPOProcessingHostObject *v6; // rbx
  int v7; // ebp
  void *v9; // [rsp+40h] [rbp+8h] BYREF
  CAPOProcessingHostObject *v10; // [rsp+50h] [rbp+18h]

  v4 = 0;
  *a1 = 0LL;
  v5 = operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  if ( !v5 )
  {
    return (unsigned int)-2147024882;
  }
  v6 = CAPOProcessingHostObject::CAPOProcessingHostObject((CAPOProcessingHostObject *)v5);
  v10 = v6;
  v9 = 0LL;
  v7 = CAPOProcessingHostObject::RuntimeClassInitialize(v6, *a2);
  if ( v7 >= 0 )
  {
    if ( v6 )
    {
      (*(void (__fastcall **)(CAPOProcessingHostObject *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    *a1 = v6;
    if ( v6 )
    {
      (*(void (__fastcall **)(CAPOProcessingHostObject *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v4;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CAPOProcessingHostObject *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::Details::MakeAllocator<GraphStreamingResourceManager>::~MakeAllocator<GraphStreamingResourceManager>(&v9);
  return (unsigned int)v7;
}
