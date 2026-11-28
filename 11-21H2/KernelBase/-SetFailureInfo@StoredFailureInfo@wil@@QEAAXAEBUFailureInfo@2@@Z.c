/*
 * XREFs of ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x180017914
 * Callers:
 *     ?NotifyFailure@?$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1800301A0 (-NotifyFailure@-$ActivityBase@VProcessCreationTraceProvider@@$0A@$0A@$04$0DAAAAAA@U_TlgReflector.c)
 * Callees:
 *     ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z @ 0x180017CC8 (--$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBD@Z @ 0x180017D44 (-ResultStringSize@details@wil@@YA_KPEBD@Z.c)
 *     ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z @ 0x180017D70 (--$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z.c)
 *     ?ResultStringSize@details@wil@@YA_KPEBG@Z @ 0x180017DFC (-ResultStringSize@details@wil@@YA_KPEBG@Z.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18005CDD8 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     GetProcessHeap @ 0x18005D2F0 (GetProcessHeap.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  unsigned __int64 v4; // rbx
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // rbx
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // rbx
  const char *v9; // rdx
  unsigned __int64 v10; // rbx
  const char *v11; // rdx
  unsigned __int64 v12; // rbx
  const char *v13; // rdx
  unsigned __int64 v14; // rbx
  const char *v15; // rdx
  unsigned __int64 v16; // rbx
  const char *v17; // rdx
  unsigned __int64 v18; // rbx
  const char *v19; // rdx
  unsigned __int64 v20; // rbx
  const char *v21; // rdx
  unsigned __int64 v22; // rbx
  volatile signed __int32 **v23; // rdi
  _DWORD *v24; // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *Heap; // rax
  volatile signed __int32 *v27; // rsi
  char *v28; // rcx
  char *v29; // rbx
  void *v30; // rax
  void *v31; // rax
  void *v32; // rax
  void *v33; // rax
  void *v34; // rax
  void *v35; // rax
  void *v36; // rax
  void *v37; // rax
  void *v38; // rax
  void *v39; // rax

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
    wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 152));
    if ( v22 )
    {
      ProcessHeap = GetProcessHeap();
      Heap = (volatile signed __int32 *)RtlAllocateHeap(ProcessHeap, 0, v22 + 4);
      v27 = Heap;
      if ( Heap )
      {
        *Heap = 0;
        wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 152));
        *v23 = v27;
        *((_QWORD *)this + 20) = v22;
        _InterlockedIncrement(v27);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 152));
    }
  }
  v28 = (char *)((unsigned __int64)(*v23 + 1) & -(__int64)(*v23 != 0LL));
  if ( v28 )
  {
    v29 = &v28[*((_QWORD *)this + 20)];
    v30 = (void *)wil::details::WriteResultString<unsigned short const *>(v28);
    v31 = (void *)wil::details::WriteResultString<char const *>(v30);
    v32 = (void *)wil::details::WriteResultString<char const *>(v31);
    v33 = (void *)wil::details::WriteResultString<char const *>(v32);
    v34 = (void *)wil::details::WriteResultString<char const *>(v33);
    v35 = (void *)wil::details::WriteResultString<char const *>(v34);
    v36 = (void *)wil::details::WriteResultString<char const *>(v35);
    v37 = (void *)wil::details::WriteResultString<unsigned short const *>(v36);
    v38 = (void *)wil::details::WriteResultString<char const *>(v37);
    v39 = (void *)wil::details::WriteResultString<unsigned short const *>(v38);
    memset_0(v39, 0, v29 - (_BYTE *)v39);
  }
}
