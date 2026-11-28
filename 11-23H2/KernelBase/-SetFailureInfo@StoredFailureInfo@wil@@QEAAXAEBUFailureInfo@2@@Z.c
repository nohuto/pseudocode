/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180164790
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800E4690 (-NotifyFailure@-$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA.c)
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x180164590 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180013238 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x1800132B8 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x1800132E4 (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180013310 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18008A098 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rsi
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rsi
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rsi
  const char *v9; // rdx
  __int64 v10; // rsi
  const char *v11; // rdx
  __int64 v12; // rsi
  const char *v13; // rdx
  __int64 v14; // rsi
  const char *v15; // rdx
  __int64 v16; // rsi
  const char *v17; // rdx
  __int64 v18; // rsi
  const char *v19; // rdx
  __int64 v20; // rsi
  const char *v21; // rdx
  unsigned __int64 v22; // rsi
  volatile signed __int32 **v23; // rbx
  _DWORD *v24; // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *Heap; // rax
  volatile signed __int32 *v27; // rdi
  unsigned __int16 *v28; // rcx
  const unsigned __int16 *v29; // rbx
  char *v30; // rax
  char *v31; // rax
  char *v32; // rax
  char *v33; // rax
  char *v34; // rax
  char *v35; // rax
  unsigned __int16 *v36; // rax
  char *v37; // rax
  unsigned __int16 *v38; // rax
  char *v39; // rax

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
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), (const unsigned __int16 *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 12), v5) + v4;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v21) + v20;
  v23 = (volatile signed __int32 **)((char *)this + 152);
  v24 = (_DWORD *)*((_QWORD *)this + 19);
  if ( !v24 || *v24 != 1 || *((_QWORD *)this + 20) < v22 )
  {
    wil::details::shared_buffer::reset((volatile signed __int32 **)this + 19);
    if ( v22 )
    {
      ProcessHeap = GetProcessHeap();
      Heap = (volatile signed __int32 *)RtlAllocateHeap(ProcessHeap, 0, v22 + 4);
      v27 = Heap;
      if ( Heap )
      {
        *Heap = 0;
        wil::details::shared_buffer::reset((volatile signed __int32 **)this + 19);
        *v23 = v27;
        *((_QWORD *)this + 20) = v22;
        _InterlockedIncrement(v27);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((volatile signed __int32 **)this + 19);
    }
  }
  v28 = (unsigned __int16 *)((unsigned __int64)(*v23 + 1) & -(__int64)(*v23 != 0LL));
  if ( v28 )
  {
    v29 = (unsigned __int16 *)((char *)v28 + *((_QWORD *)this + 20));
    v30 = wil::details::WriteResultString<unsigned short const *>(
            v28,
            v29,
            *((wil::details **)a2 + 3),
            (unsigned __int16 **)this + 3);
    v31 = wil::details::WriteResultString<char const *>(
            v30,
            (const char *)v29,
            *((wil::details **)a2 + 5),
            (char **)this + 5);
    v32 = wil::details::WriteResultString<char const *>(
            v31,
            (const char *)v29,
            *((wil::details **)a2 + 6),
            (char **)this + 6);
    v33 = wil::details::WriteResultString<char const *>(
            v32,
            (const char *)v29,
            *((wil::details **)a2 + 7),
            (char **)this + 7);
    v34 = wil::details::WriteResultString<char const *>(
            v33,
            (const char *)v29,
            *((wil::details **)a2 + 9),
            (char **)this + 9);
    v35 = wil::details::WriteResultString<char const *>(
            v34,
            (const char *)v29,
            *((wil::details **)a2 + 16),
            (char **)this + 16);
    v36 = (unsigned __int16 *)wil::details::WriteResultString<char const *>(
                                v35,
                                (const char *)v29,
                                *((wil::details **)a2 + 14),
                                (char **)this + 14);
    v37 = wil::details::WriteResultString<unsigned short const *>(
            v36,
            v29,
            *((wil::details **)a2 + 15),
            (unsigned __int16 **)this + 15);
    v38 = (unsigned __int16 *)wil::details::WriteResultString<char const *>(
                                v37,
                                (const char *)v29,
                                *((wil::details **)a2 + 11),
                                (char **)this + 11);
    v39 = wil::details::WriteResultString<unsigned short const *>(
            v38,
            v29,
            *((wil::details **)a2 + 12),
            (unsigned __int16 **)this + 12);
    memset_0(v39, 0, (char *)v29 - v39);
  }
}
