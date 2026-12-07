/*
 * XREFs of ?PullNewPerFrameData@CSynchronousSuperWetInk@@AEAAXIPEA_N@Z
 * Callers:
 *     ?Draw@CSynchronousSuperWetInk@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?LookupPerFrameData@CSynchronousSuperWetInk@@AEAAJIPEAV?$shared_ptr@$$BY0A@E@std@@@Z
 * Callees:
 *     ??$_Try_emplace@AEB_K$$V@?$map@_KV?$shared_ptr@$$BY0A@E@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@PEAX@std@@_N@1@AEB_K@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$shared_ptr@$$BY0A@E@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?assign@?$vector@EV?$allocator@E@std@@@std@@QEAAX_KAEBE@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@$$BY0A@E@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@$$BY0A@E@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ
 *     ?GetLatestLookupId@CSynchronousSuperWetInk@@AEBA_KXZ
 *     ?PopAll@CSharedCircularQueue@@QEAAXV?$span@E$0?0@gsl@@IPEAI1@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     McTemplateU0px_EventWriteTransfer
 *     McTemplateU0pxttt_EventWriteTransfer
 *     memcpy_s_1
 */

void __fastcall CSynchronousSuperWetInk::PullNewPerFrameData(CSynchronousSuperWetInk *this, int a2, bool *a3)
{
  __int64 v3; // r9
  std::_Ref_count_base **v4; // r13
  unsigned int v6; // r12d
  unsigned __int64 v7; // rdx
  std::_Ref_count_base *v8; // rbx
  _DWORD *v9; // rsi
  unsigned int v10; // r15d
  gsl::details *v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r15d
  unsigned __int64 *v14; // rbx
  unsigned __int8 v15; // si
  unsigned __int64 LatestLookupId; // rax
  bool v17; // cf
  unsigned __int8 v18; // cl
  bool v19; // r13
  void *v20; // r12
  std::_Ref_count_base *v21; // rax
  std::_Ref_count_base *v22; // rdi
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // [rsp+20h] [rbp-48h]
  __int64 v27; // [rsp+28h] [rbp-40h]
  __int64 v28; // [rsp+30h] [rbp-38h]
  void *v29; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v30; // [rsp+48h] [rbp-20h]
  char v31[24]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v32; // [rsp+B0h] [rbp+48h] BYREF
  int v33; // [rsp+B8h] [rbp+50h]
  bool *v34; // [rsp+C0h] [rbp+58h]
  rsize_t SourceSize; // [rsp+C8h] [rbp+60h]

  v34 = a3;
  v33 = a2;
  v3 = *((_QWORD *)this + 27);
  v4 = (std::_Ref_count_base **)((char *)this + 264);
  *a3 = 0;
  LOBYTE(v32) = 0;
  v6 = *(_DWORD *)(v3 + 8);
  v7 = *(_DWORD *)(v3 + 12) * v6;
  LODWORD(SourceSize) = v6;
  std::vector<unsigned char>::assign((void **)this + 33, v7, (unsigned __int8 *)&v32);
  v8 = *v4;
  v9 = (_DWORD *)*((_QWORD *)this + 27);
  v10 = *((_DWORD *)this + 60);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)&v29, *((_QWORD *)this + 34) - (_QWORD)*v4);
  if ( v29 == (void *)-1LL || !v8 && v29 )
  {
    gsl::details::terminate(v11);
    JUMPOUT(0x180253DDCLL);
  }
  v30 = v8;
  CSharedCircularQueue::PopAll(v9, (__int64)&v29, v10, &v32, (unsigned int *)this + 60);
  v13 = v32;
  while ( (--v13 & 0x80000000) == 0 )
  {
    v14 = (unsigned __int64 *)((char *)*v4 + v6 * v13);
    if ( *((_DWORD *)v14 + 4) > v6 - 24 )
    {
      v18 = 0;
      v15 = 0;
LABEL_26:
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
      {
        LODWORD(v28) = v18;
        LODWORD(v27) = v15;
        LODWORD(v26) = 0;
        McTemplateU0pxttt_EventWriteTransfer(v15, v12, this, *v14, v26, v27, v28);
      }
      goto LABEL_28;
    }
    v15 = 0;
    if ( !*v14 )
    {
      v15 = 1;
      *((_BYTE *)this + 96) = 1;
    }
    LatestLookupId = CSynchronousSuperWetInk::GetLatestLookupId(this);
    v17 = *v14 < LatestLookupId;
    if ( *v14 < LatestLookupId )
    {
      v18 = 1;
      if ( !v15 )
      {
        goto LABEL_26;
      }
      v17 = *v14 < LatestLookupId;
    }
    v19 = !v17;
    v20 = operator new(v6);
    v21 = (std::_Ref_count_base *)operator new(0x18uLL);
    v22 = v21;
    if ( v21 )
    {
      *((_DWORD *)v21 + 2) = 1;
      *((_DWORD *)v21 + 3) = 1;
      *(_QWORD *)v21 = &std::_Ref_count_resource<unsigned char *,std::default_delete<unsigned char [0]>>::`vftable';
      *((_QWORD *)v21 + 2) = v20;
    }
    else
    {
      v22 = 0LL;
    }
    v29 = v20;
    v30 = v22;
    memcpy_s_1(v20, (unsigned int)SourceSize, v14, (unsigned int)SourceSize);
    v23 = (__int64 *)((char *)this + 224);
    if ( v15 )
    {
      std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<unsigned char [0]>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<unsigned char [0]>>>,0>>::clear(v23);
    }
    else
    {
      v24 = std::map<unsigned __int64,std::shared_ptr<unsigned char [0]>>::_Try_emplace<unsigned __int64 const &,>(
              v23,
              (__int64)v31,
              v14);
      std::shared_ptr<unsigned char [0]>::operator=((_QWORD *)(*(_QWORD *)v24 + 40LL), &v29);
      if ( *v14 != v33 )
      {
        goto LABEL_18;
      }
    }
    std::shared_ptr<unsigned char [0]>::operator=((_QWORD *)this + 31, &v29);
LABEL_18:
    if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x100000) != 0 )
    {
      McTemplateU0px_EventWriteTransfer(
        v25,
        &EVTDESC_SYNCHRONOUSSUPERWETINK_LOOKUPPERFRAMEDATA_NEW_FROM_GUEST,
        this,
        *v14);
    }
    *v34 = 1;
    if ( v22 )
    {
      std::_Ref_count_base::_Decref(v22);
    }
    if ( !v19 )
    {
      v18 = 1;
      if ( !v15 )
      {
        goto LABEL_26;
      }
    }
LABEL_28:
    v6 = SourceSize;
    v4 = (std::_Ref_count_base **)((char *)this + 264);
  }
}
