/*
 * XREFs of ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callers:
 *     DxgkAugmentCdsj
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_FillEntry@CDS_JOURNAL@@CAXPEAU_ENTRY@1@AEBUD3DKMT_AUGMENT_CDSJ@@PEAVDXGADAPTER@@@Z
 *     ?_FillTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@K@Z
 *     ?_PreVerify@CDS_JOURNAL@@CAJAEBUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?_PurgeRelatedEntries@CDS_JOURNAL@@AEAAJAEBU_ENTRY@1@@Z
 *     ?FillScalingIntent@CCD_TOPOLOGY@@QEAAXXZ
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?Purge@CDS_JOURNAL@@QEAAJXZ
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDS_JOURNAL::Augment(CDS_JOURNAL *this, struct D3DKMT_AUGMENT_CDSJ *a2)
{
  __int64 v5; // rbx
  struct DXGADAPTER *v6; // r8
  char *v7; // rsi
  _OWORD *v8; // rax
  int v9; // eax
  int v10; // eax
  char *v11; // rdx
  struct DXGADAPTER *v12; // r8
  char *v13; // rcx
  char *v14; // rax
  char **v15; // rax
  _BYTE v16[64]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  _BYTE v18[64]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD *v19; // [rsp+D0h] [rbp-30h]
  _DWORD v20[9]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v21; // [rsp+124h] [rbp+24h]
  __int128 v22; // [rsp+12Ch] [rbp+2Ch]
  __int128 v23; // [rsp+13Ch] [rbp+3Ch]
  __int64 v24; // [rsp+14Ch] [rbp+4Ch]
  int v25; // [rsp+154h] [rbp+54h]

  if ( (*(_DWORD *)a2 & 4) != 0 )
  {
    return CDS_JOURNAL::_PreVerify(a2);
  }
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v18, 8u, 0);
  LODWORD(v5) = CDS_JOURNAL::_FillTopology((struct CCD_TOPOLOGY *)v18, a2, 64);
  if ( (int)v5 >= 0 )
  {
    if ( *((_DWORD *)a2 + 4) == -1 )
    {
      LODWORD(v5) = -1071774974;
    }
    else
    {
      v7 = (char *)this + 24;
      if ( *(char **)v7 != v7 && *(_DWORD *)this == 1 )
      {
        LODWORD(v5) = CCD_TOPOLOGY::VerifyConnectivityHash((CCD_TOPOLOGY *)v18, this);
        if ( (_DWORD)v5 == -1073741266 )
        {
          WdLogSingleEntry3(3LL, (__int64)this, (__int64)v18, (__int64)v19);
          LODWORD(v5) = CDS_JOURNAL::Purge(this);
        }
      }
      v8 = v19;
      *(_OWORD *)this = *v19;
      *((_DWORD *)this + 4) = *((_DWORD *)v8 + 4);
      if ( (*(_DWORD *)a2 & 1) != 0 )
      {
        v21 = 0LL;
        v24 = 0LL;
        v25 = 0;
        *(_OWORD *)v20 = 0LL;
        *(_OWORD *)&v20[5] = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v20, a2, v6);
        CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v16, 8u, 0);
        LODWORD(v5) = CDS_JOURNAL::_FillTopology((struct CCD_TOPOLOGY *)v16, a2, 15);
        if ( (int)v5 >= 0 )
        {
          v9 = CDS_JOURNAL::_CommitEntry((const struct CDS_JOURNAL::_ENTRY *)v20, (struct CCD_TOPOLOGY *)v16);
          v5 = v9;
          if ( v9 < 0
            || (CCD_TOPOLOGY::FillScalingIntent((CCD_TOPOLOGY *)v16),
                v10 = CCD_TOPOLOGY::Persist((CCD_TOPOLOGY *)v16, 1u),
                v5 = v10,
                v10 < 0) )
          {
            WdLogSingleEntry3(2LL, v5, (__int64)v16, v17);
          }
          else
          {
            LODWORD(v5) = CDS_JOURNAL::_PurgeRelatedEntries(this, (const struct CDS_JOURNAL::_ENTRY *)v20);
          }
        }
        CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v16);
        goto LABEL_29;
      }
      v11 = *(char **)v7;
      if ( *(char **)v7 == v7 )
      {
        goto LABEL_24;
      }
      v12 = (struct DXGADAPTER *)*((unsigned int *)a2 + 4);
      do
      {
        v13 = v11;
        if ( *((_DWORD *)v11 + 8) == (_DWORD)v12
          && *((_DWORD *)v11 + 5) == *((_DWORD *)a2 + 1)
          && *((_DWORD *)v11 + 6) == *((_DWORD *)a2 + 2) )
        {
          break;
        }
        v11 = *(char **)v11;
      }
      while ( v11 != v7 );
      if ( v11 == v7 )
      {
LABEL_24:
        v14 = (char *)operator new[](0x58uLL, 0x63644356u, POOL_FLAG_PAGED);
        v13 = v14;
        if ( !v14 )
        {
          WdLogSingleEntry1(6LL, 88LL);
          LODWORD(v5) = -1073741801;
          goto LABEL_29;
        }
        *(_OWORD *)v14 = 0LL;
        *(_OWORD *)(v14 + 20) = 0LL;
        *(_QWORD *)(v14 + 36) = 0LL;
        *(_OWORD *)(v14 + 44) = 0LL;
        *(_OWORD *)(v14 + 60) = 0LL;
        *(_QWORD *)(v14 + 76) = 0LL;
        *((_DWORD *)v14 + 21) = 0;
        v15 = (char **)*((_QWORD *)this + 4);
        if ( *v15 != v7 )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v13 = v7;
        *((_QWORD *)v13 + 1) = v15;
        *v15 = v13;
        *((_QWORD *)this + 4) = v13;
      }
      CDS_JOURNAL::_FillEntry((struct CDS_JOURNAL::_ENTRY *)v13, a2, v12);
    }
  }
LABEL_29:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v18);
  return (unsigned int)v5;
}
