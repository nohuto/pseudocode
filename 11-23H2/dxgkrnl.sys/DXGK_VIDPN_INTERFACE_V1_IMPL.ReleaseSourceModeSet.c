/*
 * XREFs of ?ReleaseSourceModeSet@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@QEAUD3DKMDT_HVIDPNSOURCEMODESET__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNSOURCEMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODESET@@@@@@QEAAEQEBVDMMVIDPNSOURCEMODESET@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPN_INTERFACE_V1_IMPL::ReleaseSourceModeSet(
        DXGK_VIDPN_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPN__ *const a2,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *const a3)
{
  unsigned int v3; // r14d
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // r8
  __int64 Container; // rax
  int v15; // eax
  __int64 v16; // r11
  struct D3DKMDT_HVIDPN__ *v17; // rdx
  struct D3DKMDT_HVIDPN__ *v18; // rax
  struct D3DKMDT_HVIDPN__ **v19; // rcx
  int v20; // [rsp+50h] [rbp-38h] BYREF
  __int64 v21; // [rsp+58h] [rbp-30h]
  char v22; // [rsp+60h] [rbp-28h]

  v3 = 0;
  v20 = -1;
  v21 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 7044;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7044);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 7044);
  v7 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v7 + 24) = a2;
  *(_QWORD *)(v7 + 32) = this;
  if ( !this || *((_DWORD *)this + 16) != 1833172997 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    v15 = -1071774973;
    goto LABEL_39;
  }
  if ( !a2 || *((_DWORD *)a2 + 32) != 1833173004 )
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    v15 = -1071774968;
LABEL_39:
    v3 = v15;
    goto LABEL_20;
  }
  v8 = *((_QWORD *)a2 + 14);
  if ( !v8 )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( !*(_QWORD *)(v8 + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  v9 = *(_QWORD *)(v8 + 40);
  if ( !*(_QWORD *)(v9 + 72) )
  {
    WdLogSingleEntry0(1LL);
  }
  if ( *(DXGK_VIDPN_INTERFACE_V1_IMPL **)(v9 + 72) != this )
  {
    if ( !*(_QWORD *)(v8 + 40) )
    {
      WdLogSingleEntry0(1LL);
    }
    Container = ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v8 + 40) + 64LL);
    WdLogSingleEntry3(2LL, Container, (__int64)a2, (__int64)this);
    v15 = -1071774928;
    goto LABEL_39;
  }
  v10 = *((_QWORD *)a2 + 14);
  if ( v10 == v8 )
  {
    if ( a2 == *(struct D3DKMDT_HVIDPN__ *const *)(v8 + 120) )
    {
      WdLogSingleEntry2(7LL, (__int64)a2, *(unsigned int *)(v8 + 24));
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)(v8 + 120), 0LL);
      if ( *((_DWORD *)a2 + 24) != 1 )
      {
        WdLogSingleEntry0(1LL);
      }
    }
    if ( *((_DWORD *)a2 + 24) == 1
      && DoublyLinkedList<DMMVIDPNSOURCEMODESET,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODESET>>::ContainsByReference(
           *(_QWORD *)(v8 + 112),
           (__int64)a2) )
    {
      v17 = (struct D3DKMDT_HVIDPN__ *)*((_QWORD *)a2 + 1);
      v18 = a2 + 2;
      if ( *((struct D3DKMDT_HVIDPN__ *const *)v17 + 1) != a2 + 2
        || (v19 = (struct D3DKMDT_HVIDPN__ **)*((_QWORD *)a2 + 2), *v19 != v18) )
      {
        __fastfail(3u);
      }
      *v19 = v17;
      *((_QWORD *)v17 + 1) = v19;
      *(_QWORD *)v18 = 0LL;
      *((_QWORD *)a2 + 2) = 0LL;
      --*(_QWORD *)(v16 + 32);
    }
    v11 = _InterlockedDecrement((volatile signed __int32 *)a2 + 24);
    if ( v11 )
    {
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(2LL, v11);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Client is trying to release a destroyed object (ref count = %I64d)!",
          v11,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else if ( a2 != (struct D3DKMDT_HVIDPN__ *const)-88LL )
    {
      (**((void (__fastcall ***)(struct D3DKMDT_HVIDPN__ *const, __int64))a2 + 11))(a2 + 22, 1LL);
    }
  }
  else
  {
    WdLogSingleEntry3(2LL, v10, (__int64)a2, v8);
  }
LABEL_20:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v12, v20);
  }
  return v3;
}
