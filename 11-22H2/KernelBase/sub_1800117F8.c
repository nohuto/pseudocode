/*
 * XREFs of sub_1800117F8 @ 0x1800117F8
 * Callers:
 *     sub_1800117A8 @ 0x1800117A8 (sub_1800117A8.c)
 * Callees:
 *     sub_1800118A0 @ 0x1800118A0 (sub_1800118A0.c)
 *     sub_180011C2C @ 0x180011C2C (sub_180011C2C.c)
 *     sub_18014A968 @ 0x18014A968 (sub_18014A968.c)
 */

__int64 __fastcall sub_1800117F8(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // rdi
  int v5; // ecx
  _QWORD *v6; // rax

  result = sub_1800118A0(a1);
  if ( !result )
  {
    result = sub_180011C2C();
    v3 = result;
    if ( result )
    {
      RtlAcquireSRWLockExclusive(&SRWLock);
      v4 = sub_1800118A0(a1);
      if ( !v4 )
      {
        v5 = 0;
        v6 = qword_180382CE0;
        while ( *v6 )
        {
          ++v5;
          if ( (__int64)++v6 >= (__int64)&stru_180382D30 )
            goto LABEL_7;
        }
        qword_180382CE0[v5] = v3;
LABEL_7:
        if ( v5 != 10 )
        {
          RtlReleaseSRWLockExclusive(&SRWLock);
          return v3;
        }
        v4 = 0LL;
      }
      RtlReleaseSRWLockExclusive(&SRWLock);
      sub_18014A968(v3);
      return v4;
    }
  }
  return result;
}
