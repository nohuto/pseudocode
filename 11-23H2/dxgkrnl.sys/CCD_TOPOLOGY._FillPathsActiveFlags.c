/*
 * XREFs of ?_FillPathsActiveFlags@CCD_TOPOLOGY@@AEAAJXZ
 * Callers:
 *     ?RetrievePersisted@CCD_TOPOLOGY@@QEAAJIPEAG@Z
 * Callees:
 *     ??0CCD_TOPOLOGY@@QEAA@GG@Z
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActive@CCD_TOPOLOGY@@QEAAJ_N00PEAG@Z
 */

__int64 __fastcall CCD_TOPOLOGY::_FillPathsActiveFlags(CCD_TOPOLOGY *this)
{
  unsigned __int16 v2; // bx
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[120]; // [rsp+30h] [rbp-78h] BYREF
  unsigned __int16 i; // [rsp+B8h] [rbp+10h] BYREF

  v2 = 8;
  CCD_TOPOLOGY::CCD_TOPOLOGY((CCD_TOPOLOGY *)v6, 8u, 0);
  for ( i = 8; ; v2 = i )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)v6, v2) < v2 )
    {
      WdLogSingleEntry3(6LL, v2, (__int64)this, *((_QWORD *)this + 8));
      v4 = -1073741801;
      goto LABEL_6;
    }
    v3 = CCD_TOPOLOGY::RetrieveActive((CCD_TOPOLOGY *)v6, 0, 1, 1, &i);
    v4 = v3;
    if ( v3 != -1073741789 )
    {
      break;
    }
  }
  if ( v3 < 0 )
  {
    WdLogSingleEntry3(2LL, v3, (__int64)this, *((_QWORD *)this + 8));
  }
  else
  {
    CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(this, (const struct CCD_TOPOLOGY *)v6);
  }
LABEL_6:
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)v6);
  return v4;
}
