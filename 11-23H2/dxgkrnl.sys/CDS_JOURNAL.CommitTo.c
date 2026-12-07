/*
 * XREFs of ?CommitTo@CDS_JOURNAL@@QEBAJPEAVCCD_TOPOLOGY@@_NPEAG@Z
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ?_CommitEntry@CDS_JOURNAL@@CAJAEBU_ENTRY@1@PEAVCCD_TOPOLOGY@@_N@Z
 *     ?_IsUnextend@CDS_JOURNAL@@CA_NAEBU_ENTRY@1@@Z
 *     ?VerifyConnectivityHash@CCD_TOPOLOGY@@QEBAJAEBUD3DKMT_HASH@@@Z
 */

__int64 __fastcall CDS_JOURNAL::CommitTo(CDS_JOURNAL *this, struct CCD_TOPOLOGY *a2, __int64 a3, unsigned __int16 *a4)
{
  const struct CDS_JOURNAL::_ENTRY **v4; // r14
  __int64 v9; // rdi
  const struct CDS_JOURNAL::_ENTRY *i; // r15
  __int64 v11; // rbx
  const struct CDS_JOURNAL::_ENTRY *v12; // rcx
  int v13; // eax
  const struct CDS_JOURNAL::_ENTRY *v14; // rcx
  int v15; // eax
  __int64 v16; // rax
  __int16 v17; // r9
  const struct CDS_JOURNAL::_ENTRY *v18; // r11
  __int16 v19; // r10
  bool IsUnextend; // al
  __int16 v21; // r10
  const struct CDS_JOURNAL::_ENTRY **v22; // r11
  __int16 v23; // cx
  unsigned __int16 v24; // r9
  __int64 v25; // r8
  unsigned __int16 v26; // ax

  v4 = (const struct CDS_JOURNAL::_ENTRY **)((char *)this + 24);
  if ( *v4 == (const struct CDS_JOURNAL::_ENTRY *)v4 )
  {
    return 0LL;
  }
  LODWORD(v9) = -1073741823;
  if ( *(_DWORD *)this == 1 )
  {
    LODWORD(v9) = CCD_TOPOLOGY::VerifyConnectivityHash(a2, this);
    if ( (_DWORD)v9 == -1073741266 )
    {
      WdLogSingleEntry3(3LL, (__int64)this, (__int64)a2, *((_QWORD *)a2 + 8));
      return 0LL;
    }
  }
  i = *v4;
  v11 = 0LL;
  while ( i != (const struct CDS_JOURNAL::_ENTRY *)v4 )
  {
    if ( CDS_JOURNAL::_IsUnextend(i) )
    {
      v13 = CDS_JOURNAL::_CommitEntry(v12, a2);
      v9 = v13;
      if ( v13 < 0 )
      {
LABEL_12:
        WdLogSingleEntry4(2LL, v9, (__int64)i, (__int64)a2, *((_QWORD *)a2 + 8));
        return (unsigned int)v9;
      }
    }
    i = *(const struct CDS_JOURNAL::_ENTRY **)i;
  }
  for ( i = *v4; i != (const struct CDS_JOURNAL::_ENTRY *)v4; i = *(const struct CDS_JOURNAL::_ENTRY **)i )
  {
    if ( !CDS_JOURNAL::_IsUnextend(i) )
    {
      v15 = CDS_JOURNAL::_CommitEntry(v14, a2);
      v9 = v15;
      if ( v15 == -1073741789 )
      {
        v16 = *((_QWORD *)a2 + 8);
        if ( v16 )
        {
          v17 = *(_WORD *)(v16 + 20);
        }
        else
        {
          v17 = 0;
        }
        v18 = *v4;
        v19 = 0;
        while ( v18 != (const struct CDS_JOURNAL::_ENTRY *)v4 )
        {
          IsUnextend = CDS_JOURNAL::_IsUnextend(v18);
          v18 = *v22;
          v23 = v21 + 1;
          if ( IsUnextend )
          {
            v23 = v21;
          }
          v19 = v23;
        }
        v24 = v19 + v17;
        if ( a4 )
        {
          *a4 = v24;
        }
        v25 = *((_QWORD *)a2 + 8);
        if ( v25 )
        {
          v11 = *(unsigned __int16 *)(v25 + 22);
          v26 = *(_WORD *)(v25 + 20);
        }
        else
        {
          v26 = 0;
        }
        WdLogSingleEntry5(3LL, (__int64)a2, v25, v26, v11, v24);
        return 3221225507LL;
      }
      if ( v15 < 0 )
      {
        goto LABEL_12;
      }
    }
  }
  return (unsigned int)v9;
}
