/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180149FF0
 * Callers:
 *     ?log_failure@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x18014B18C (-log_failure@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180159F80 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 *     ?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x18017BD40 (-NotifyFailure@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 * Callees:
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x1800B1438 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x1800B14C8 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800B1548 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800B1574 (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18010B780 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rbx
  const char *v7; // rdx
  __int64 v8; // rbx
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rbx
  const char *v11; // rdx
  __int64 v12; // rbx
  const char *v13; // rdx
  __int64 v14; // rbx
  const char *v15; // rdx
  __int64 v16; // rbx
  const char *v17; // rdx
  __int64 v18; // rbx
  const char *v19; // rdx
  __int64 v20; // rbx
  const unsigned __int16 *v21; // rdx
  unsigned __int64 v22; // rbx
  volatile signed __int32 **v23; // rdi
  _DWORD *v24; // rax
  volatile signed __int32 *Heap; // rax
  volatile signed __int32 *v26; // rsi
  unsigned __int16 *v27; // rcx
  const unsigned __int16 *v28; // rbx
  char *v29; // rax
  char *v30; // rax
  char *v31; // rax
  char *v32; // rax
  char *v33; // rax
  char *v34; // rax
  unsigned __int16 *v35; // rax
  char *v36; // rax
  unsigned __int16 *v37; // rax
  char *v38; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v5 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), (const char *)a2);
  v6 = wil::details::ResultStringSize(*(wil::details **)(v4 + 120), (const unsigned __int16 *)v4) + v5;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 12), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), v21) + v20;
  v23 = (volatile signed __int32 **)((char *)this + 152);
  v24 = (_DWORD *)*((_QWORD *)this + 19);
  if ( !v24 || *v24 != 1 || *((_QWORD *)this + 20) < v22 )
  {
    wil::details::shared_buffer::reset((PVOID *)this + 19);
    if ( v22 )
    {
      Heap = (volatile signed __int32 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v22 + 4);
      v26 = Heap;
      if ( Heap )
      {
        *Heap = 0;
        wil::details::shared_buffer::reset((PVOID *)this + 19);
        *v23 = v26;
        *((_QWORD *)this + 20) = v22;
        _InterlockedIncrement(v26);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((PVOID *)this + 19);
    }
  }
  v27 = (unsigned __int16 *)((unsigned __int64)(*v23 + 1) & -(__int64)(*v23 != 0LL));
  if ( v27 )
  {
    v28 = (unsigned __int16 *)((char *)v27 + *((_QWORD *)this + 20));
    v29 = wil::details::WriteResultString<unsigned short const *>(
            v27,
            v28,
            *((wil::details **)a2 + 3),
            (unsigned __int16 **)this + 3);
    v30 = wil::details::WriteResultString<char const *>(
            v29,
            (const char *)v28,
            *((wil::details **)a2 + 5),
            (char **)this + 5);
    v31 = wil::details::WriteResultString<char const *>(
            v30,
            (const char *)v28,
            *((wil::details **)a2 + 6),
            (char **)this + 6);
    v32 = wil::details::WriteResultString<char const *>(
            v31,
            (const char *)v28,
            *((wil::details **)a2 + 7),
            (char **)this + 7);
    v33 = wil::details::WriteResultString<char const *>(
            v32,
            (const char *)v28,
            *((wil::details **)a2 + 9),
            (char **)this + 9);
    v34 = wil::details::WriteResultString<char const *>(
            v33,
            (const char *)v28,
            *((wil::details **)a2 + 16),
            (char **)this + 16);
    v35 = (unsigned __int16 *)wil::details::WriteResultString<char const *>(
                                v34,
                                (const char *)v28,
                                *((wil::details **)a2 + 14),
                                (char **)this + 14);
    v36 = wil::details::WriteResultString<unsigned short const *>(
            v35,
            v28,
            *((wil::details **)a2 + 15),
            (unsigned __int16 **)this + 15);
    v37 = (unsigned __int16 *)wil::details::WriteResultString<char const *>(
                                v36,
                                (const char *)v28,
                                *((wil::details **)a2 + 11),
                                (char **)this + 11);
    v38 = wil::details::WriteResultString<unsigned short const *>(
            v37,
            v28,
            *((wil::details **)a2 + 12),
            (unsigned __int16 **)this + 12);
    memset_0(v38, 0, (char *)v28 - v38);
  }
}
