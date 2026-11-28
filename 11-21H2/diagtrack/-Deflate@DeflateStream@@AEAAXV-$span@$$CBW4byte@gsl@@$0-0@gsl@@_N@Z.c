/*
 * XREFs of ?Deflate@DeflateStream@@AEAAXV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_N@Z @ 0x180087020
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18008679C (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180092550 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x18013F67C (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?Finish@DeflateStream@@QEAA?AV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@XZ @ 0x18013F7F0 (-Finish@DeflateStream@@QEAA-AV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5555@Z @ 0x180001F4C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@U3@U3@U3@.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x18007627C (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@.c)
 *     deflate @ 0x1800872F0 (deflate.c)
 *     ?DeflateInit@DeflateStream@@AEAAXXZ @ 0x1800E863C (-DeflateInit@DeflateStream@@AEAAXXZ.c)
 *     deflateEnd @ 0x18013F914 (deflateEnd.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

void __fastcall DeflateStream::Deflate(Deflate *this, __int64 *a2, unsigned __int8 a3)
{
  int v4; // r13d
  __int64 v5; // rcx
  int v6; // ebp
  int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rbp
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r15
  int v13; // esi
  size_t v14; // r15
  int v15; // esi
  int v16; // esi
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rdi
  __int64 v21; // rsi
  unsigned __int64 v22; // rdi
  unsigned __int64 v23; // rcx
  size_t v24; // rdi
  __int64 v25; // rax
  __int64 v26; // rcx
  unsigned int v27; // [rsp+20h] [rbp-98h]
  int v28; // [rsp+60h] [rbp-58h] BYREF
  int v29; // [rsp+64h] [rbp-54h] BYREF
  int v30; // [rsp+68h] [rbp-50h] BYREF
  int v31; // [rsp+6Ch] [rbp-4Ch] BYREF
  Deflate *v32; // [rsp+70h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  char v34; // [rsp+C8h] [rbp+10h] BYREF
  int v35; // [rsp+D8h] [rbp+20h] BYREF

  v4 = a3;
  v5 = *a2;
  if ( !*a2 && !a3 )
    return;
  v6 = 0;
  *(_QWORD *)this = a2[1];
  *((_DWORD *)this + 2) = v5;
  do
  {
    v7 = *((_DWORD *)this + 2);
    if ( !v7 && *((_DWORD *)this + 6) && !(_BYTE)v4 )
      break;
    v8 = *((_QWORD *)this + 11);
    v9 = *((_QWORD *)this + 12);
    v10 = v9 - v8;
    v11 = *((_QWORD *)this + 13) - v8;
    v12 = v11;
    if ( v9 - v8 + 4096 >= v11 )
      v12 = v10 + 4096;
    if ( v12 < v10 )
    {
      v13 = v8 + v12;
      *((_QWORD *)this + 12) = v8 + v12;
    }
    else
    {
      v13 = v9;
      if ( v12 > v10 )
      {
        if ( v12 > v11 )
        {
          std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)this + 88, v12);
          v13 = *((_DWORD *)this + 24);
        }
        else
        {
          v14 = v12 - v10;
          memset_0(*((void **)this + 12), 0, v14);
          *((_QWORD *)this + 12) = v14 + v9;
          v13 = v14 + v9;
        }
      }
    }
    v15 = v13 - *((_DWORD *)this + 22);
    *((_QWORD *)this + 2) = v10 + *((_QWORD *)this + 11);
    v16 = v15 - v10;
    *((_DWORD *)this + 6) = v16;
    v6 = deflate(this, (unsigned int)(4 * v4));
    if ( (unsigned int)dword_1803FB270 > 5 && (qword_1803FB280 & 0x20) != 0 )
    {
      v26 = qword_1803FB288 & 0x20;
      if ( v26 == qword_1803FB288 )
      {
        v28 = *((_DWORD *)this + 6);
        v29 = *((_DWORD *)this + 2);
        v35 = v6;
        v30 = v16;
        v31 = v7;
        v34 = v4;
        v32 = this;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v26,
          (int)&unk_18039BDA9,
          v17,
          v18,
          (__int64)&v32,
          (__int64)&v34,
          (__int64)&v31,
          (__int64)&v30,
          (__int64)&v29,
          (__int64)&v28,
          (__int64)&v35);
      }
    }
    v19 = *((_QWORD *)this + 11);
    v20 = (unsigned int)(v16 - *((_DWORD *)this + 6));
    v21 = *((_QWORD *)this + 12);
    v22 = v10 + v20;
    v23 = v21 - v19;
    if ( v22 < v21 - v19 )
    {
      v25 = v19 + v22;
      goto LABEL_16;
    }
    if ( v22 <= v23 )
      continue;
    if ( v22 <= *((_QWORD *)this + 13) - v19 )
    {
      v24 = v22 - v23;
      memset_0(*((void **)this + 12), 0, v24);
      v25 = v24 + v21;
LABEL_16:
      *((_QWORD *)this + 12) = v25;
      continue;
    }
    std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>((__int64)this + 88, v22);
  }
  while ( !v6 || v6 == -5 );
  if ( v6 != v4 )
  {
    if ( !(_BYTE)v4 )
    {
      deflateEnd(this);
      DeflateStream::DeflateInit(this);
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\Base\\telemetry\\utc\\include\\DeflateStream.h",
      (const char *)0x25D,
      v27);
  }
}
