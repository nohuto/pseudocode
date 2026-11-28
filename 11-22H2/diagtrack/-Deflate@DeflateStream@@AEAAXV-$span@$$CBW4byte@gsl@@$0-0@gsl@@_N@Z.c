/*
 * XREFs of ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180033F70
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x180033688 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180056840 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180059320 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x180059484 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 * Callees:
 *     deflate @ 0x180034320 (deflate.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180035388 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     deflateEnd @ 0x180058E04 (deflateEnd.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180088BB4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x1800CB22C (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     memset_0 @ 0x180169AE4 (memset_0.c)
 */

void __fastcall DeflateStream::Deflate(Deflate *this, __int64 *a2, unsigned __int8 a3)
{
  unsigned __int8 v4; // si
  __int64 v5; // rcx
  int v6; // r15d
  int v7; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int64 v10; // r15
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r14
  int v14; // r13d
  int v15; // r14d
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // r14
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  size_t v22; // rax
  size_t v23; // r14
  size_t v24; // rax
  size_t v25; // rdi
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  unsigned __int8 v28; // [rsp+31h] [rbp-CFh] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v33[3]; // [rsp+44h] [rbp-BCh] BYREF
  Deflate *v34; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  void *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+7Ch] [rbp-84h]
  void *v39; // [rsp+80h] [rbp-80h]
  int v40; // [rsp+88h] [rbp-78h]
  int v41; // [rsp+8Ch] [rbp-74h]
  Deflate **v42; // [rsp+90h] [rbp-70h]
  __int64 v43; // [rsp+98h] [rbp-68h]
  char *v44; // [rsp+A0h] [rbp-60h]
  __int64 v45; // [rsp+A8h] [rbp-58h]
  _DWORD *v46; // [rsp+B0h] [rbp-50h]
  __int64 v47; // [rsp+B8h] [rbp-48h]
  int *v48; // [rsp+C0h] [rbp-40h]
  __int64 v49; // [rsp+C8h] [rbp-38h]
  int *v50; // [rsp+D0h] [rbp-30h]
  __int64 v51; // [rsp+D8h] [rbp-28h]
  int *v52; // [rsp+E0h] [rbp-20h]
  __int64 v53; // [rsp+E8h] [rbp-18h]
  int *v54; // [rsp+F0h] [rbp-10h]
  __int64 v55; // [rsp+F8h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v4 = a3;
  v5 = *a2;
  if ( !*a2 && !a3 )
    return;
  v6 = 0;
  *(_QWORD *)this = a2[1];
  v7 = a3;
  *((_DWORD *)this + 2) = v5;
  while ( 1 )
  {
    v8 = *((_DWORD *)this + 2);
    if ( !v8 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        v14 = v7;
        if ( !v4 )
          break;
      }
    }
    v9 = *((_QWORD *)this + 11);
    v10 = *((_QWORD *)this + 12);
    v11 = v10 - v9;
    v12 = *((_QWORD *)this + 13) - v9;
    v13 = v12;
    if ( v10 - v9 + 4096 >= v12 )
      v13 = v11 + 4096;
    if ( v13 < v11 )
    {
      v22 = v9 + v13;
LABEL_29:
      *((_QWORD *)this + 12) = v22;
      goto LABEL_10;
    }
    if ( v13 > v11 )
    {
      if ( v13 <= v12 )
      {
        v23 = v13 - v11;
        memset_0(*((void **)this + 12), 0, v23);
        v22 = v23 + v10;
        goto LABEL_29;
      }
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((char *)this + 88, v13);
    }
LABEL_10:
    v14 = a3;
    v15 = *((_DWORD *)this + 24) - *((_DWORD *)this + 22) - v11;
    *((_QWORD *)this + 2) = v11 + *((_QWORD *)this + 11);
    *((_DWORD *)this + 6) = v15;
    v16 = deflate(this, 4 * (unsigned int)a3);
    v6 = v16;
    if ( (unsigned int)dword_18044F228 > 5
      && (qword_18044F238 & 0x20) != 0
      && (qword_18044F240 & 0x20) == qword_18044F240 )
    {
      v30 = *((_DWORD *)this + 6);
      v31 = *((_DWORD *)this + 2);
      v28 = a3;
      v54 = &v29;
      v52 = &v30;
      v50 = &v31;
      v48 = &v32;
      v46 = v33;
      v44 = (char *)&v28;
      v42 = &v34;
      *(_DWORD *)&EventDescriptor.Level = 5;
      UserData = off_18044F230;
      v29 = v16;
      v32 = v15;
      v33[0] = v8;
      v34 = this;
      v55 = 4LL;
      v53 = 4LL;
      v51 = 4LL;
      v49 = 4LL;
      v47 = 4LL;
      v45 = 1LL;
      v43 = 8LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 32LL;
      v37 = *(unsigned __int16 *)off_18044F230;
      v39 = &unk_1803E54B2;
      v38 = 2;
      v40 = 106;
      v41 = 1;
      v33[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 9u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    v17 = *((_QWORD *)this + 11);
    v18 = (unsigned int)(v15 - *((_DWORD *)this + 6));
    v19 = *((_QWORD *)this + 12);
    v20 = v11 + v18;
    v21 = v19 - v17;
    if ( v20 < v19 - v17 )
    {
      v24 = v17 + v20;
    }
    else
    {
      if ( v20 <= v21 )
        goto LABEL_16;
      if ( v20 > *((_QWORD *)this + 13) - v17 )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((char *)this + 88, v20);
        goto LABEL_16;
      }
      v25 = v20 - v21;
      memset_0(*((void **)this + 12), 0, v25);
      v24 = v25 + v19;
    }
    *((_QWORD *)this + 12) = v24;
LABEL_16:
    v4 = a3;
    v7 = a3;
    if ( v6 )
    {
      v4 = a3;
      v7 = a3;
      if ( v6 != -5 )
        break;
    }
  }
  if ( v6 != v14 )
  {
    if ( !v4 )
    {
      deflateEnd(this);
      DeflateStream::DeflateInit(this);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x25D,
      UserDataCount);
  }
}
