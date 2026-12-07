/*
 * XREFs of ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 * Callers:
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     CreateSpb
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?SpbCheckRect2@@YAHPEAUtagSPB@@PEAUtagWND@@PEAUtagRECT@@K@Z
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     __security_check_cookie
 *     IntersectWithParents
 *     xxxInternalInvalidate
 */

__int64 __fastcall SpbTransfer(struct tagSPB *a1, struct tagWND *a2, int a3)
{
  unsigned __int64 v6; // rcx
  struct tagWND *i; // rbx
  _BYTE v9[8]; // [rsp+20h] [rbp-28h] BYREF
  struct tagRECT v10; // [rsp+28h] [rbp-20h] BYREF

  v6 = *(_QWORD *)(*((_QWORD *)a2 + 5) + 136LL);
  if ( !v6 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 432LL) + 824LL) & 0x400) != 0 )
  {
    return 1LL;
  }
  v10 = 0LL;
  if ( v6 <= 1 || (unsigned int)GreGetRgnBox(v6, (__int64)&v10) )
  {
    v10 = *(struct tagRECT *)(*((_QWORD *)a2 + 5) + 88LL);
  }
  if ( !(unsigned int)IntersectWithParents((__int64)a2, &v10)
    || (AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v9),
        xxxInternalInvalidate(a2, ghrgnSPB2, 0x48u),
        AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v9),
        (unsigned int)SpbCheckRect2(a1, a2, &v10)) )
  {
LABEL_2:
    if ( a3 )
    {
      for ( i = (struct tagWND *)*((_QWORD *)a2 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
      {
        if ( !(unsigned int)SpbTransfer(a1, i, 1) )
        {
          return 0LL;
        }
      }
    }
    return 1LL;
  }
  return 0LL;
}
