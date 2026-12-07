/*
 * XREFs of ?Cleanup@CPipeInstance@@AEAAXXZ
 * Callers:
 *     ??1CPipeInstance@@QEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??_GCConnectionInstance@@QEAAPEAXI@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?DeactivateAPOsAndRemoveConnections@CPipeInstance@@QEAAXXZ
 *     ?FreeNode@?$CAtlList@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@V?$CElementTraits@PEAV?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@@2@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?FreeNode@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionInstance@@V?$CElementTraits@PEAVCConnectionInstance@@@ATL@@@ATL@@QEAAXXZ
 *     ?RemoveHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAPEAVCProcessNode@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_q
 */

void __fastcall CPipeInstance::Cleanup(CPipeInstance *this)
{
  __int64 **v2; // rsi
  __int64 *v3; // rdx
  __int64 v4; // rax
  __int64 *v5; // rdi
  __int64 *v6; // rdx
  __int64 v7; // rax
  CConnectionInstance *v8; // rbp
  __int64 v9; // rax
  void (__fastcall ***v10)(_QWORD, __int64); // rdi

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x27u,
      (__int64)&WPP_605b3f8256e536826e03e3a93e9cec6e_Traceguids,
      this);
  }
  CPipeInstance::DeactivateAPOsAndRemoveConnections(this);
  if ( *((_QWORD *)this + 10) )
  {
    v2 = (__int64 **)((char *)this + 64);
    do
    {
      v3 = *v2;
      if ( !*v2 )
      {
LABEL_27:
        ATL::AtlThrowImpl(-2147467259);
      }
      v4 = *v3;
      v5 = (__int64 *)v3[2];
      *v2 = (__int64 *)*v3;
      if ( v4 )
      {
        *(_QWORD *)(v4 + 8) = 0LL;
      }
      else
      {
        *((_QWORD *)this + 9) = 0LL;
      }
      ATL::CAtlList<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *,ATL::CElementTraits<ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>> *>>::FreeNode(
        (__int64)this + 64,
        v3);
      while ( v5[2] )
      {
        v6 = (__int64 *)*v5;
        if ( !*v5 )
        {
          goto LABEL_27;
        }
        v7 = *v6;
        v8 = (CConnectionInstance *)v6[2];
        *v5 = *v6;
        if ( v7 )
        {
          *(_QWORD *)(v7 + 8) = 0LL;
        }
        else
        {
          v5[1] = 0LL;
        }
        ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::FreeNode((__int64)v5, v6);
        if ( v8 )
        {
          CConnectionInstance::`scalar deleting destructor'(v8);
        }
      }
      ATL::CAtlList<CConnectionInstance *,ATL::CElementTraits<CConnectionInstance *>>::RemoveAll((__int64)v5);
      operator delete(v5);
    }
    while ( *((_QWORD *)this + 10) );
  }
  while ( *((_QWORD *)this + 4) )
  {
    v9 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::RemoveHead((__int64 *)this + 2);
    v10 = (void (__fastcall ***)(_QWORD, __int64))v9;
    if ( *(_DWORD *)(v9 + 40) == 2 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 30) + 32LL))(
        *((_QWORD *)this + 30),
        *(_QWORD *)(*(_QWORD *)(v9 + 32) + 40LL));
    }
    (**v10)(v10, 1LL);
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x28u, (__int64)&WPP_605b3f8256e536826e03e3a93e9cec6e_Traceguids);
  }
}
