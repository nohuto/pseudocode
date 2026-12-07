/*
 * XREFs of ?PinMode@DMMVIDPNTARGETMODESET@@QEAAJI@Z
 * Callers:
 *     ?PinMode@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@I_N@Z
 *     ?PinMode@DXGK_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@I@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?SetCofuncModeSet@DMMVIDPNTARGET@@QEAAJPEAVDMMVIDPNTARGETMODESET@@@Z
 * Callees:
 *     ?DoSourceTargetResolutionsMatch@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsSourceAndTargetPinned@DMMVIDPNPRESENTPATH@@QEBAEXZ
 */

__int64 __fastcall DMMVIDPNTARGETMODESET::PinMode(DMMVIDPNTARGETMODESET *this, unsigned int a2)
{
  __int64 v2; // rdi
  char *v4; // rdx
  char *v5; // rbx
  char *v6; // rcx
  __int64 v7; // rbp
  __int64 v8; // r12
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r14
  _QWORD *v12; // rdx
  __int64 v13; // r8
  bool v14; // zf
  char *v15; // r8
  int v16; // r8d
  __int64 v17; // rdi
  __int64 v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rax
  char v22; // al
  __int64 v23; // rcx
  __int64 result; // rax
  __int64 v25; // [rsp+60h] [rbp+8h]

  v2 = a2;
  if ( !*((_BYTE *)this + 136) )
  {
    WdLogSingleEntry2(7LL, a2, (__int64)this);
    return 3223192352LL;
  }
  v4 = (char *)this + 48;
  v5 = 0LL;
  v6 = (char *)*((_QWORD *)this + 6);
  if ( v6 != v4 )
  {
    v5 = v6 - 8;
  }
  while ( 1 )
  {
    if ( !v5 )
    {
      WdLogSingleEntry2(2LL, v2, (__int64)this);
      return 3223192394LL;
    }
    if ( *((_DWORD *)v5 + 6) == (_DWORD)v2 )
    {
      break;
    }
    v6 = (char *)*((_QWORD *)v5 + 1);
    v5 = v6 - 8;
    if ( v6 == (char *)this + 48 )
    {
      v5 = 0LL;
    }
  }
  v7 = *((_QWORD *)this + 14);
  v8 = *((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = v5;
  if ( !v7 )
  {
    WdLogSingleEntry1(2LL, (__int64)this);
    return 3223192329LL;
  }
  if ( !*(_QWORD *)(v7 + 40) )
  {
    WdLogSingleEntry0(1LL);
  }
  v9 = *(_QWORD *)(v7 + 40);
  if ( !*(_QWORD *)(v9 + 72) )
  {
    WdLogSingleEntry0(1LL);
  }
  v10 = *(unsigned int *)(v7 + 24);
  v11 = *(_QWORD *)(v9 + 72) + 96LL;
  v12 = (_QWORD *)(v11 + 24);
  v13 = *(_QWORD *)(v11 + 24);
  if ( v13 == v11 + 24 )
  {
    goto LABEL_47;
  }
  v14 = v13 == 8;
  v15 = (char *)(v13 - 8);
  v6 = v15;
  if ( v14 )
  {
LABEL_33:
    if ( v15 )
    {
      v20 = WdLogNewEntry5_WdTrace(v6);
      *(_QWORD *)(v20 + 24) = v10;
      *(_QWORD *)(v20 + 32) = v11;
LABEL_48:
      WdLogSingleEntry2(2LL, v2, (__int64)this);
      return 3223192384LL;
    }
LABEL_47:
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v6) + 24) = v11;
    goto LABEL_48;
  }
  while ( *(_DWORD *)(*((_QWORD *)v6 + 12) + 24LL) != (_DWORD)v10 )
  {
    v19 = (_QWORD *)*((_QWORD *)v6 + 1);
    v6 = (char *)(v19 - 1);
    if ( v19 == v12 )
    {
      v6 = 0LL;
    }
    if ( !v6 )
    {
      goto LABEL_33;
    }
  }
  v16 = *(_DWORD *)(*((_QWORD *)v6 + 11) + 24LL);
  if ( v16 == -1 )
  {
    goto LABEL_48;
  }
  if ( (_QWORD *)*v12 == v12 )
  {
    v17 = 0LL;
  }
  else
  {
    v17 = *v12 - 8LL;
    if ( *v12 != 8LL )
    {
      do
      {
        if ( *(_DWORD *)(*(_QWORD *)(v17 + 88) + 24LL) == v16
          && *(_DWORD *)(*(_QWORD *)(v17 + 96) + 24LL) == *(_DWORD *)(v7 + 24) )
        {
          break;
        }
        v21 = *(_QWORD **)(v17 + 8);
        v17 = (__int64)(v21 - 1);
        if ( v21 == v12 )
        {
          v17 = 0LL;
        }
      }
      while ( v17 );
    }
    if ( v17 )
    {
      goto LABEL_24;
    }
  }
  WdLogSingleEntry0(1LL);
LABEL_24:
  if ( *(_DWORD *)(v17 + 112) != 254 && DMMVIDPNPRESENTPATH::IsSourceAndTargetPinned((DMMVIDPNTARGET **)v17) )
  {
    v22 = DMMVIDPNPRESENTPATH::DoSourceTargetResolutionsMatch((DMMVIDPNPRESENTPATH *)v17);
    v23 = *(int *)(v17 + 112);
    if ( v22 )
    {
      if ( (((_DWORD)v23 - 1) & 0xFFFFFFFB) != 0 )
      {
        WdLogSingleEntry1(2LL, *(int *)(v17 + 112));
        WdLogSingleEntry5(
          2LL,
          *((unsigned int *)v5 + 21),
          *((unsigned int *)v5 + 22),
          *((unsigned int *)v5 + 23),
          *((unsigned int *)v5 + 24),
          *(unsigned int *)(v7 + 24));
        result = 3223192389LL;
        *((_QWORD *)this + 18) = v8;
        return result;
      }
    }
    else if ( (_DWORD)v23 == 1 )
    {
      WdLogSingleEntry1(3LL, v23);
    }
  }
  v18 = *(_QWORD *)(v5 + 92);
  if ( ((*((_DWORD *)v5 + 30) >> 3) & 0x3F) != 0 )
  {
    LODWORD(v25) = *(_QWORD *)(v5 + 92);
    HIDWORD(v25) = ((*((_DWORD *)v5 + 30) >> 3) & 0x3F) * HIDWORD(v18);
    v18 = v25;
  }
  *((_QWORD *)v5 + 19) = v18;
  result = 0LL;
  *((_DWORD *)v5 + 40) = 1;
  return result;
}
