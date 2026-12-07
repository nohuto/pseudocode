/*
 * XREFs of ?FixupStreamPipe@CPipeInstance@@AEAAJXZ
 * Callers:
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?AddTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCProcessNode@@@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?CreateAPOProcessNode@CAPOProcessNode@@SAJPEAU_GUID@@PEAUIPropertyStore@@W4AUDIO_DIRECTION@@HW4APO_TYPE@@U2@PEAPEAV1@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?GetNext@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?InsertBefore@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEAU3@AEBQEAVCProcessNode@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPipeInstance::FixupStreamPipe(CAPOInstance **this)
{
  int v2; // ebx
  _DWORD *v3; // r15
  int *v5; // r12
  CAPOInstance *v6; // r13
  __int64 v7; // rcx
  CAPOInstance *v8; // rsi
  int *v9; // r15
  _QWORD v10[4]; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v11[4]; // [rsp+60h] [rbp-48h] BYREF
  CPipeInstance *v12; // [rsp+B0h] [rbp+8h] BYREF
  CAPOInstance *v13; // [rsp+B8h] [rbp+10h] BYREF
  CAPOInstance *v14; // [rsp+C0h] [rbp+18h] BYREF
  CAPOInstance *v15; // [rsp+C8h] [rbp+20h] BYREF

  v12 = (CPipeInstance *)this;
  v2 = 0;
  v3 = this + 14;
  v10[1] = this + 14;
  if ( *((_DWORD *)this + 28) == 2 && (unsigned __int64)this[4] > 1 )
  {
    v13 = this[2];
    v5 = (int *)*ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetNext(
                   (__int64)this,
                   (_QWORD **)&v13);
    v6 = v13;
    if ( !v13 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    v7 = *((_QWORD *)v13 + 2);
    if ( v5[10] == 3
      && *(_DWORD *)(v7 + 40) == 2
      && *(_DWORD *)(*(_QWORD *)(v7 + 32) + 4LL)
      && (*(_BYTE *)(v7 + 48) & 1) != 0 )
    {
      v15 = 0LL;
      v14 = 0LL;
      v11[0] = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
      v2 = CAPOProcessNode::CreateAPOProcessNode(
             &GUID_e916b6b2_22bd_4afc_b337_d3d9fb27670e,
             0LL,
             v5[6],
             1,
             0,
             v11,
             &v15);
      if ( v2 < 0 )
      {
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v14);
        if ( v15 )
        {
          (**(void (__fastcall ***)(CAPOInstance *, __int64))v15)(v15, 1LL);
        }
        goto LABEL_18;
      }
      v8 = v15;
      v2 = (*(__int64 (__fastcall **)(CAPOInstance *, __int64, _QWORD, CAPOInstance *, _QWORD, __int64))(*(_QWORD *)this[30] + 24LL))(
             this[30],
             *((_QWORD *)v15 + 4) + 8LL,
             *(unsigned int *)(*((_QWORD *)v15 + 4) + 4LL),
             this[24],
             *(_QWORD *)(*((_QWORD *)v15 + 4) + 56LL),
             *((_QWORD *)v15 + 4) + 40LL);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(int *, CAPOInstance **))(*(_QWORD *)v5 + 16LL))(v5, &v14);
        if ( v2 >= 0 )
        {
          v10[0] = 0LL;
          if ( !(*(unsigned int (__fastcall **)(CAPOInstance *, CAPOInstance *, _QWORD *, CAPOInstance *))(*(_QWORD *)v8 + 40LL))(
                  v8,
                  v14,
                  v10,
                  v14) )
          {
            (*(void (__fastcall **)(CAPOInstance *, CAPOInstance *))(*(_QWORD *)v8 + 24LL))(v8, v14);
            (*(void (__fastcall **)(CAPOInstance *, CAPOInstance *))(*(_QWORD *)v8 + 32LL))(v8, v14);
            v13 = v8;
            ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::InsertBefore(
              (__int64 *)this + 2,
              (__int64)v6,
              (__int64 *)&v13);
            JUMPOUT(0x14003DE34LL);
          }
          JUMPOUT(0x14003DE39LL);
        }
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v14);
      goto LABEL_17;
    }
  }
  if ( *v3 == 5 && this[4] == (CAPOInstance *)1 )
  {
    v14 = 0LL;
    v12 = 0LL;
    v9 = *(int **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(this + 2);
    v11[0] = GUID_c18e2f7e_933d_4965_b7d1_1eef228d2af3;
    v2 = CAPOProcessNode::CreateAPOProcessNode(&GUID_e916b6b2_22bd_4afc_b337_d3d9fb27670e, 0LL, v9[6], 1, 0, v11, &v14);
    if ( v2 < 0 )
    {
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v12);
      if ( v14 )
      {
        JUMPOUT(0x14003DE15LL);
      }
      goto LABEL_18;
    }
    v8 = v14;
    v2 = (*(__int64 (__fastcall **)(CAPOInstance *, __int64, _QWORD, CAPOInstance *, _QWORD, __int64))(*(_QWORD *)this[30] + 24LL))(
           this[30],
           *((_QWORD *)v14 + 4) + 8LL,
           *(unsigned int *)(*((_QWORD *)v14 + 4) + 4LL),
           this[24],
           *(_QWORD *)(*((_QWORD *)v14 + 4) + 56LL),
           *((_QWORD *)v14 + 4) + 40LL);
    if ( v2 < 0 || (v2 = (*(__int64 (__fastcall **)(int *, CPipeInstance **))(*(_QWORD *)v9 + 16LL))(v9, &v12), v2 < 0) )
    {
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v12);
LABEL_17:
      (**(void (__fastcall ***)(CAPOInstance *, __int64))v8)(v8, 1LL);
      goto LABEL_18;
    }
    v15 = 0LL;
    if ( (*(unsigned int (__fastcall **)(CAPOInstance *, CPipeInstance *, CAPOInstance **, CPipeInstance *))(*(_QWORD *)v8 + 40LL))(
           v8,
           v12,
           &v15,
           v12) )
    {
      v2 = -2005139404;
    }
    else
    {
      (*(void (__fastcall **)(CAPOInstance *, CPipeInstance *))(*(_QWORD *)v8 + 24LL))(v8, v12);
      (*(void (__fastcall **)(CAPOInstance *, CPipeInstance *))(*(_QWORD *)v8 + 32LL))(v8, v12);
      v2 = 0;
      v13 = v8;
      ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::AddTail((__int64 **)this + 2, (__int64 *)&v13);
      v8 = 0LL;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v15);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v12);
    if ( v8 )
    {
      (**(void (__fastcall ***)(CAPOInstance *, __int64))v8)(v8, 1LL);
    }
  }
  if ( v2 < 0 )
  {
LABEL_18:
    AudDGTraceLoggingErrorHelper("CPipeInstance::FixupStreamPipe", 2509, v2);
  }
  return (unsigned int)v2;
}
