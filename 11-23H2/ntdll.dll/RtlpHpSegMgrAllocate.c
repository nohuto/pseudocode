/*
 * XREFs of RtlpHpSegMgrAllocate
 * Callers:
 *     RtlpHpSegSegmentAllocate
 * Callees:
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegMgrReserve
 *     RtlpHpSegMgrVaCtxInsert
 */

__int64 __fastcall RtlpHpSegMgrAllocate(__int64 a1, int a2, int a3)
{
  char v3; // di
  int v6; // r9d
  signed __int64 v7; // rbx
  signed __int64 v8; // rdi
  int v10; // [rsp+20h] [rbp-38h]
  unsigned int v11; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = 0LL;
  v3 = a3;
  if ( (int)RtlpHpSegMgrReserve(a1, a3, (PVOID *)&v12, &v11, &v13) < 0 )
  {
    v7 = v12;
    v8 = 0LL;
  }
  else
  {
    v6 = a2;
    v10 = a2;
    v7 = v12;
    if ( (int)RtlpHpSegMgrCommit(a1, v12, 0, v6, v10, 1073745920, v3) < 0 )
    {
      v8 = 0LL;
    }
    else
    {
      if ( v11 < v13 )
      {
        RtlpHpSegMgrVaCtxInsert(a1, v7);
      }
      v8 = v7;
      v7 = 0LL;
    }
  }
  if ( v7 )
  {
    RtlpHpSegMgrRelease(a1, v7, 0);
  }
  return v8;
}
