/*
 * XREFs of ?_FillTopology@CDS_JOURNAL@@CAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@K@Z
 * Callers:
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 * Callees:
 *     ?AugmentTopology@BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR@@SAJPEAVCCD_TOPOLOGY@@PEAUD3DKMT_AUGMENT_CDSJ@@_N@Z
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 */

__int64 __fastcall CDS_JOURNAL::_FillTopology(struct CCD_TOPOLOGY *this, struct D3DKMT_AUGMENT_CDSJ *a2, int a3)
{
  unsigned __int16 v6; // ax
  unsigned __int16 v7; // ax
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v13; // eax
  unsigned __int16 v14; // [rsp+68h] [rbp+20h] BYREF

  CCD_TOPOLOGY::Clear((void **)this);
  v6 = 0;
  while ( 1 )
  {
    v14 = v6 + 1;
    v7 = CCD_TOPOLOGY::Reserve(this, v6 + 1);
    if ( v7 < v14 )
    {
      break;
    }
    if ( a3 == 15 )
    {
      v8 = CCD_TOPOLOGY::RetrievePersisted(this, 0xFu, &v14);
    }
    else
    {
      if ( a3 != 64 )
      {
        v9 = -1073741811;
LABEL_15:
        v11 = (int)v9;
LABEL_16:
        WdLogSingleEntry4(2LL, v11, (__int64)this, *((_QWORD *)this + 8), (__int64)a2);
        return v9;
      }
      v8 = CCD_TOPOLOGY::RetrieveActive(this, 0, 0, 0, &v14);
    }
    v9 = v8;
    if ( v8 < 0 )
    {
      if ( v8 != -1073741789 )
      {
        goto LABEL_15;
      }
      v6 = v14;
    }
    else
    {
      if ( !a2 )
      {
        return v9;
      }
      v10 = *((_QWORD *)this + 8);
      if ( v10 && *(_WORD *)(v10 + 20) < *(_WORD *)(v10 + 22) )
      {
        if ( a3 == 64 )
        {
          v13 = BTL_CDS_JOURNAL_TOPOLOGY_CONSTRUCTOR::AugmentTopology(this, a2, 1);
          v9 = v13;
          if ( v13 < 0 )
          {
            v11 = v13;
            goto LABEL_16;
          }
        }
        return v9;
      }
      v6 = v14 + 1;
    }
  }
  WdLogSingleEntry1(6LL, v14);
  return 3221225495LL;
}
