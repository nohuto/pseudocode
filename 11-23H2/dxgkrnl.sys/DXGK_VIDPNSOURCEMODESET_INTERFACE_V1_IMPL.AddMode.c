/*
 * XREFs of ?AddMode@DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNSOURCEMODESET__@@QEAU_D3DKMDT_VIDPN_SOURCE_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCEMODE@@@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??8DMMVIDPNSOURCEMODE@@QEBA_NAEBV0@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNSOURCEMODE@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNSOURCEMODE@@@@@@QEAAEQEBVDMMVIDPNSOURCEMODE@@@Z
 *     ?GetContainer@?$ContainedBy@VDMMVIDPN@@@@QEBAPEAVDMMVIDPN@@XZ
 *     ?IsPathFromSourceConnectedToIndirectDisplay@DMMVIDPN@@QEBAEI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL::AddMode(
        DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *this,
        struct D3DKMDT_HVIDPNSOURCEMODESET__ *a2,
        struct _D3DKMDT_VIDPN_SOURCE_MODE *const a3)
{
  void (__fastcall ***v3)(_QWORD, __int64); // rbx
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v4; // r12
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // edx
  _OWORD *v12; // r9
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v16; // r9
  _QWORD *v17; // r13
  __int64 v18; // r14
  char *v19; // rdi
  __int64 v20; // r8
  DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *v21; // rcx
  char *v22; // r12
  _DWORD *v23; // r15
  __int64 v24; // rcx
  char *v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  struct D3DKMDT_HVIDPNSOURCEMODESET__ *v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  void (__fastcall ***v35)(_QWORD, __int64); // rcx
  int v36; // edi
  __int64 v37; // rdi
  __int64 v38; // rdi
  __int64 v39; // rdx
  __int64 v40; // rdi
  DMMVIDPN *Container; // rax
  int v42; // edi
  __int64 v43; // rax
  __int64 v44; // rcx
  _QWORD *v45; // rax
  __int64 v46; // rcx
  _QWORD *v47; // rax
  int v48; // [rsp+50h] [rbp-68h] BYREF
  __int64 v49; // [rsp+58h] [rbp-60h]
  char v50; // [rsp+60h] [rbp-58h]
  char *v53; // [rsp+D0h] [rbp+18h]
  __int64 (__fastcall ***v54)(_QWORD, __int64); // [rsp+D8h] [rbp+20h] BYREF

  v3 = 0LL;
  v48 = -1;
  v4 = a2;
  v5 = this;
  v49 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v50 = 1;
    v48 = 7006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 7006);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v48, 7006);
  v7 = WdLogNewEntry5_WdTrace(v6);
  *(_QWORD *)(v7 + 24) = v4;
  *(_QWORD *)(v7 + 32) = v5;
  if ( !v4 )
  {
    WdLogSingleEntry2(2LL, 0LL, (__int64)v5);
    v36 = -1071774960;
LABEL_107:
    LODWORD(v3) = v36;
    goto LABEL_52;
  }
  if ( !v5 || *((_DWORD *)v5 + 32) != 1833173004 )
  {
    WdLogSingleEntry1(2LL, (__int64)v5);
    v36 = -1071774968;
    goto LABEL_107;
  }
  if ( (unsigned int)(*((_DWORD *)v4 + 1) - 3) > 1 )
  {
    goto LABEL_7;
  }
  v37 = *((_QWORD *)v5 + 14);
  if ( !*(_QWORD *)(v37 + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  v38 = *(_QWORD *)(ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v37 + 40) + 64LL) + 48);
  if ( !*(_QWORD *)(v38 + 8) )
  {
    WdLogSingleEntry0(1LL);
  }
  v39 = *(_QWORD *)(*(_QWORD *)(v38 + 8) + 16LL);
  if ( *(int *)(v39 + 2820) < 1200 && *(_BYTE *)(v39 + 2832) )
  {
    WdLogSingleEntry0(1LL);
    v36 = -1071774960;
    goto LABEL_107;
  }
  v40 = *((_QWORD *)v5 + 14);
  if ( !*(_QWORD *)(v40 + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  Container = (DMMVIDPN *)ContainedBy<DMMVIDPN>::GetContainer(*(_QWORD *)(v40 + 40) + 64LL);
  if ( DMMVIDPN::IsPathFromSourceConnectedToIndirectDisplay(Container, *(_DWORD *)(*((_QWORD *)v5 + 14) + 24LL)) )
  {
    WdLogSingleEntry0(2LL);
    v36 = -1071774960;
    goto LABEL_107;
  }
LABEL_7:
  v8 = operator new[](0x70uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v9 = (__int64)v8;
  if ( !v8 )
  {
    WdLogSingleEntry1(6LL, (__int64)v5);
    v42 = -1073741801;
    goto LABEL_60;
  }
  v10 = *(_DWORD *)v4;
  v8[1] = 0LL;
  v8[2] = 0LL;
  *v8 = &SetElement::`vftable';
  *((_DWORD *)v8 + 6) = v10;
  if ( v10 == -1 )
  {
    WdLogSingleEntry1(1LL, 240LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"i_Id != D3DDDI_ID_UNINITIALIZED",
      240LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  *(_QWORD *)(v9 + 40) = 0LL;
  *(_QWORD *)v9 = &DMMVIDPNSOURCEMODE::`vftable'{for `IndexedSetElement<unsigned int>'};
  *(_DWORD *)(v9 + 56) = 1833173006;
  *(_QWORD *)(v9 + 32) = &DMMVIDPNSOURCEMODE::`vftable'{for `ContainedBy<DMMVIDPNSOURCEMODESET>'};
  *(_QWORD *)(v9 + 48) = &DMMVIDPNSOURCEMODE::`vftable'{for `SignedWithClassSignature<DMMVIDPNSOURCEMODE>'};
  *(_QWORD *)(v9 + 64) = &DMMVIDPNSOURCEMODE::`vftable'{for `NonReferenceCounted'};
  *(_DWORD *)(v9 + 72) = 0;
  *(_OWORD *)(v9 + 76) = 0LL;
  *(_OWORD *)(v9 + 92) = 0LL;
  v11 = *((_DWORD *)v4 + 1);
  if ( v11 == 1 )
  {
LABEL_11:
    v12 = v4 + 2;
    if ( *((_DWORD *)v4 + 2) < 0x64u || *((_DWORD *)v4 + 3) < 0x64u )
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)v4 + 2), *((unsigned int *)v4 + 3), (__int64)v12);
      v42 = -1071774918;
    }
    else if ( *((_DWORD *)v4 + 4) < 0x64u || *((_DWORD *)v4 + 5) < 0x64u )
    {
      WdLogSingleEntry3(2LL, *((unsigned int *)v4 + 4), *((unsigned int *)v4 + 5), (__int64)v12);
      v42 = -1071774917;
    }
    else if ( *((_DWORD *)v4 + 6) )
    {
      if ( *((_DWORD *)v4 + 7) )
      {
        v13 = *((_DWORD *)v4 + 8);
        if ( v13 && v13 <= 5 )
        {
          v14 = *((_DWORD *)v4 + 9);
          if ( v14 && v14 <= 3 )
          {
            *(_DWORD *)(v9 + 72) = v11;
            *(_OWORD *)(v9 + 76) = *v12;
            *(_OWORD *)(v9 + 92) = *(_OWORD *)(v4 + 6);
            goto LABEL_22;
          }
          WdLogSingleEntry2(2LL, *((int *)v4 + 9), (__int64)(v4 + 2));
          v42 = -1071774913;
        }
        else
        {
          WdLogSingleEntry2(2LL, *((int *)v4 + 8), (__int64)(v4 + 2));
          v42 = -1071774914;
        }
      }
      else
      {
        WdLogSingleEntry2(2LL, 0LL, (__int64)(v4 + 2));
        v42 = -1071774915;
      }
    }
    else
    {
      WdLogSingleEntry2(2LL, 0LL, (__int64)(v4 + 2));
      v42 = -1071774916;
    }
    WdLogSingleEntry0(3LL);
    v47 = (_QWORD *)WdLogNewEntry5_WdTrace(v46);
    v3 = (void (__fastcall ***)(_QWORD, __int64))v9;
    v47[3] = v9;
    v47[4] = v5;
    v47[5] = v42;
LABEL_60:
    v35 = v3;
    LODWORD(v3) = v42;
    if ( v35 )
    {
      (**v35)(v35, 1LL);
    }
    goto LABEL_52;
  }
  if ( v11 != 2 )
  {
    if ( (unsigned int)(v11 - 3) >= 2 )
    {
      WdLogSingleEntry3(2LL, v9, (__int64)v5, *((int *)v4 + 1));
      v42 = -1071774960;
      v3 = (void (__fastcall ***)(_QWORD, __int64))v9;
      goto LABEL_60;
    }
    goto LABEL_11;
  }
  *(_DWORD *)(v9 + 72) = 2;
  *(_DWORD *)(struct D3DKMDT_HVIDPNSOURCEMODESET__ *)(v9 + 76) = v4[2];
LABEL_22:
  v15 = (__int64)v5 + 32;
  v54 = (__int64 (__fastcall ***)(_QWORD, __int64))v9;
  v16 = (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)*((_QWORD *)v5 + 6);
  v17 = (_QWORD *)((char *)v5 + 48);
  v53 = (char *)v5 + 32;
  v18 = (__int64)v5;
  v19 = (char *)v16 - 8;
  if ( v16 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v5 + 48) )
  {
    v20 = (__int64)v16 - 8;
    if ( v16 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)8 )
    {
      while ( *(_DWORD *)(v20 + 24) != *(_DWORD *)(v9 + 24) )
      {
        v21 = *(DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL **)(v20 + 8);
        v20 = (__int64)v21 - 8;
        if ( v21 == (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v5 + 48) )
        {
          v20 = 0LL;
        }
        if ( !v20 )
        {
          goto LABEL_28;
        }
      }
      if ( DMMVIDPNSOURCEMODE::operator==(v20, v9) )
      {
        goto LABEL_92;
      }
      WdLogSingleEntry3(2LL, *(unsigned int *)(v9 + 24), v9, (__int64)v5);
      v42 = -1071774940;
LABEL_93:
      auto_ptr<DMMVIDPNSOURCEMODE>::~auto_ptr<DMMVIDPNSOURCEMODE>(&v54);
      v45 = (_QWORD *)WdLogNewEntry5_WdTrace(v44);
      v45[3] = v4;
      v45[4] = v5;
      v45[5] = v42;
      goto LABEL_60;
    }
LABEL_28:
    v15 = (__int64)v5 + 32;
  }
  v22 = (char *)v5 + 48;
  if ( v16 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)((char *)v5 + 48)
    && v16 != (DXGK_VIDPNSOURCEMODESET_INTERFACE_V1_IMPL *)8 )
  {
    v23 = (_DWORD *)(v9 + 76);
    while ( 1 )
    {
      v24 = *((unsigned int *)v19 + 18);
      if ( (_DWORD)v24 != *(_DWORD *)(v9 + 72) )
      {
        goto LABEL_35;
      }
      if ( (_DWORD)v24 != 1 )
      {
        if ( (_DWORD)v24 == 2 )
        {
          if ( *((_DWORD *)v19 + 19) == *v23 )
          {
            goto LABEL_91;
          }
          goto LABEL_35;
        }
        if ( (unsigned int)(v24 - 3) >= 2 )
        {
          if ( (unsigned int)(v24 - 2) <= 2 )
          {
            WdLogSingleEntry0(1LL);
          }
          goto LABEL_35;
        }
      }
      if ( *((_DWORD *)v19 + 19) == *v23 && *((_DWORD *)v19 + 20) == *(_DWORD *)(v9 + 80) )
      {
        v24 = v18;
        if ( *((_DWORD *)v19 + 21) == *(_DWORD *)(v9 + 84)
          && *((_DWORD *)v19 + 22) == *(_DWORD *)(v9 + 88)
          && *((_DWORD *)v19 + 23) == *(_DWORD *)(v9 + 92)
          && *((_DWORD *)v19 + 24) == *(_DWORD *)(v9 + 96)
          && *((_DWORD *)v19 + 25) == *(_DWORD *)(v9 + 100)
          && *((_DWORD *)v19 + 26) == *(_DWORD *)(v9 + 104) )
        {
LABEL_91:
          v5 = this;
          v4 = a2;
LABEL_92:
          v43 = WdLogNewEntry5_WdTrace(v24);
          v42 = -1071774956;
          *(_QWORD *)(v43 + 24) = v9;
          *(_QWORD *)(v43 + 32) = v18;
          goto LABEL_93;
        }
      }
LABEL_35:
      v25 = (char *)*((_QWORD *)v19 + 1);
      v19 = v25 - 8;
      if ( v25 == v22 )
      {
        v19 = 0LL;
      }
      if ( !v19 )
      {
        v15 = (__int64)v53;
        break;
      }
    }
  }
  if ( (_QWORD *)*v17 == v17 || (v26 = *v17 - 8LL, *v17 == 8LL) )
  {
LABEL_45:
    v28 = (_QWORD *)v17[1];
    v29 = (_QWORD *)(v9 + 8);
    if ( (_QWORD *)*v28 != v17 )
    {
      __fastfail(3u);
    }
    *v29 = v17;
    *(_QWORD *)(v9 + 16) = v28;
    *v28 = v29;
    v17[1] = v29;
    ++*(_QWORD *)(v15 + 32);
  }
  else
  {
    while ( v26 != v9 )
    {
      v27 = *(_QWORD **)(v26 + 8);
      v26 = (__int64)(v27 - 1);
      if ( v27 == v17 )
      {
        v26 = 0LL;
      }
      if ( !v26 )
      {
        goto LABEL_45;
      }
    }
    WdLogSingleEntry1(1LL, 108LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"bInsertTailStatus == TRUE", 108LL, 0LL, 0LL, 0LL, 0LL);
    v15 = (__int64)v53;
  }
  if ( *(_QWORD *)(v9 + 40) )
  {
    WdLogSingleEntry0(1LL);
    v15 = (__int64)v53;
  }
  v30 = a2 - 4;
  *(_QWORD *)(v9 + 40) = v18;
  if ( *((_DWORD *)a2 - 4) == 305419896 )
  {
    v31 = *((_QWORD *)v30 + 1);
    if ( !v31
      || DoublyLinkedList<DMMVIDPNSOURCEMODE,DoubleLinkedListElementDeleter<DMMVIDPNSOURCEMODE>>::ContainsByReference(
           v15,
           v31) )
    {
      operator delete(v30);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)v30, v18);
      LODWORD(v3) = -1071774928;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)v30);
    LODWORD(v3) = -1071774960;
  }
LABEL_52:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v48);
  }
  return (unsigned int)v3;
}
