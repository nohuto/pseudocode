/*
 * XREFs of ?CreateNewCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAPEAVDMMVIDPNTARGETMODESET@@@Z
 * Callers:
 *     ?CreateNewTargetModeSetImpl@DXGK_VIDPN_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPN__@@IW4_DXGK_VIDPN_INTERFACE_VERSION@@PEAPEAUD3DKMDT_HVIDPNTARGETMODESET__@@PEAPEBU_DXGK_VIDPNTARGETMODESET_INTERFACE@@@Z
 * Callees:
 *     ??0DMMVIDPNTARGETMODESET@@IEAA@PEAVDMMVIDPNTARGET@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DMMVIDPNTARGET::CreateNewCofuncModeSet(DMMVIDPNTARGET *this, struct DMMVIDPNTARGETMODESET **a2)
{
  __int64 v4; // r8
  DMMVIDPNTARGETMODESET *Pool2; // rax
  DMMVIDPNTARGETMODESET *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  struct DMMVIDPNTARGETMODESET *v9; // rax
  unsigned int v10; // edi

  if ( !a2 )
  {
    WdLogSingleEntry0(1LL);
  }
  *a2 = 0LL;
  v4 = *((_QWORD *)this + 14);
  if ( !v4 )
  {
    Pool2 = (DMMVIDPNTARGETMODESET *)ExAllocatePool2(POOL_FLAG_PAGED, 0x98uLL, 'NPdV');
    if ( Pool2 )
    {
      v6 = DMMVIDPNTARGETMODESET::DMMVIDPNTARGETMODESET(Pool2, this);
      v7 = (__int64)v6;
      if ( v6 )
      {
        if ( (**((unsigned __int8 (__fastcall ***)(__int64))v6 + 3))((__int64)v6 + 24) )
        {
          v8 = *((_QWORD *)this + 14);
          if ( v8 && v7 != v8 )
          {
            ReferenceCounted::Release((ReferenceCounted *)(v8 + 88));
          }
          *((_QWORD *)this + 14) = v7;
          _InterlockedIncrement((volatile signed __int32 *)(v7 + 96));
          v9 = (struct DMMVIDPNTARGETMODESET *)*((_QWORD *)this + 14);
          *a2 = v9;
          if ( *((_DWORD *)v9 + 24) != 2 )
          {
            WdLogSingleEntry0(1LL);
          }
          return 0;
        }
        WdLogSingleEntry3(7LL, v7, *((unsigned int *)this + 6), *(int *)(v7 + 40));
        v10 = *(_DWORD *)(v7 + 40);
LABEL_12:
        if ( v7 )
        {
          ReferenceCounted::Release((ReferenceCounted *)(v7 + 88));
        }
        return v10;
      }
    }
    else
    {
      v7 = 0LL;
    }
    WdLogSingleEntry1(6LL, 152LL);
    v10 = -1073741801;
    goto LABEL_12;
  }
  WdLogSingleEntry2(2LL, *((unsigned int *)this + 6), v4);
  return 3223192400LL;
}
