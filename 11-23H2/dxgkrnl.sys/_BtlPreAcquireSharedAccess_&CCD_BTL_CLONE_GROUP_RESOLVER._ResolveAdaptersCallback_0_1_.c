/*
 * XREFs of _BtlPreAcquireSharedAccess_&CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_ResolveCloneGroupOnAdapter@CCD_BTL_CLONE_GROUP_RESOLVER@@AEAAJPEAVDXGADAPTER@@IPEAVDMMVIDPN@@@Z
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     __security_check_cookie
 *     DxgkIsMSBDDFallbackEnabled
 */

__int64 __fastcall BtlPreAcquireSharedAccess__CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveAdaptersCallback_0_1_(
        struct DXGADAPTER *a1,
        CCD_BTL_CLONE_GROUP_RESOLVER *this)
{
  int v4; // eax
  __int64 v5; // rcx
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  __int64 v9; // rax
  VIDPN_MGR *v10; // r14
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  int v12; // r15d
  unsigned int v13; // r14d
  int v14; // eax
  int v15; // r15d
  unsigned int v16; // r14d
  int v17; // eax
  _LIST_ENTRY v18; // [rsp+30h] [rbp-A9h] BYREF
  _BYTE v19[8]; // [rsp+40h] [rbp-99h] BYREF
  struct DXGADAPTER *v20; // [rsp+48h] [rbp-91h]
  char v21; // [rsp+50h] [rbp-89h]
  _BYTE v22[144]; // [rsp+60h] [rbp-79h] BYREF

  v20 = a1;
  v21 = 0;
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
  DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v22, a1, 0LL);
  v4 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v22, 0LL);
  v6 = v4;
  if ( v4 < 0 )
  {
    if ( v4 != -1073741130 )
    {
      goto LABEL_5;
    }
    v7 = (_QWORD *)WdLogNewEntry5_WdTrace(v5);
    v7[3] = a1;
    v7[4] = *((int *)a1 + 102);
    v7[5] = *((unsigned int *)a1 + 101);
    v7[6] = this;
    goto LABEL_4;
  }
  if ( *((_BYTE *)a1 + 2833)
    || DXGADAPTER::IsBddFallbackDriver(a1) && !DxgkIsMSBDDFallbackEnabled()
    || (v9 = *((_QWORD *)a1 + 365)) == 0 )
  {
LABEL_4:
    v6 = 0;
    goto LABEL_5;
  }
  if ( !*((_BYTE *)this + 16) && !*(_BYTE *)(v9 + 290) )
  {
    goto LABEL_24;
  }
  v10 = *(VIDPN_MGR **)(v9 + 104);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v18.Blink, (__int64)v10);
  v18.Flink = 0LL;
  ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(v10, (__int64 *)&v18);
  v6 = ClientVidPnFromLastClientCommitedVidPn;
  if ( ClientVidPnFromLastClientCommitedVidPn >= 0 )
  {
    v12 = 0;
    v13 = 0;
    if ( !*(_WORD *)(*(_QWORD *)this + 32LL) )
    {
LABEL_20:
      auto_rc<DMMVIDPN>::reset(&v18, 0LL);
      DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v18.Blink[2].Blink);
LABEL_21:
      v6 = -2147483622;
      goto LABEL_5;
    }
    do
    {
      if ( !_bittest64((const signed __int64 *)(296LL * v13 + *((_QWORD *)this + 1) + 56), 0x2Du) )
      {
        v14 = CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter(
                (CCD_SET_STRING_ID **)this,
                a1,
                v13,
                (struct DMMVIDPN *)v18.Flink);
        v6 = v14;
        if ( v14 == -1073741275 )
        {
          ++v12;
        }
        else if ( v14 < 0 )
        {
          WdLogSingleEntry5(2LL, v14, (__int64)a1, *((_QWORD *)this + 1), *(_QWORD *)this, v13);
          goto LABEL_36;
        }
      }
      ++v13;
    }
    while ( v13 < *(unsigned __int16 *)(*(_QWORD *)this + 32LL) );
    if ( !v12 )
    {
      goto LABEL_20;
    }
    auto_rc<DMMVIDPN>::reset(&v18, 0LL);
    DXGFASTMUTEX::Release((DXGFASTMUTEX *)&v18.Blink[2].Blink);
LABEL_24:
    v15 = 0;
    v16 = 0;
    if ( *(_WORD *)(*(_QWORD *)this + 32LL) )
    {
      do
      {
        if ( (*(_QWORD *)(296LL * v16 + *((_QWORD *)this + 1) + 56) & 0x200000000000LL) == 0 )
        {
          v17 = CCD_BTL_CLONE_GROUP_RESOLVER::_ResolveCloneGroupOnAdapter((CCD_SET_STRING_ID **)this, a1, v16, 0LL);
          v6 = v17;
          if ( v17 == -1073741275 )
          {
            ++v15;
          }
          else if ( v17 < 0 )
          {
            WdLogSingleEntry5(2LL, v17, (__int64)a1, *((_QWORD *)this + 1), *(_QWORD *)this, v16);
            goto LABEL_5;
          }
        }
        ++v16;
      }
      while ( v16 < *(unsigned __int16 *)(*(_QWORD *)this + 32LL) );
      if ( !v15 )
      {
        goto LABEL_21;
      }
      goto LABEL_4;
    }
    goto LABEL_21;
  }
  WdLogSingleEntry5(
    2LL,
    ClientVidPnFromLastClientCommitedVidPn,
    (__int64)v10,
    *((_QWORD *)this + 1),
    *((int *)a1 + 102),
    *((unsigned int *)a1 + 101));
LABEL_36:
  auto_rc<DMMVIDPN>::reset(&v18, 0LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::~EXCLUSIVEACCESS<VIDPN_MGR>((__int64)&v18.Blink);
LABEL_5:
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v22);
  if ( v21 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
  }
  return v6;
}
