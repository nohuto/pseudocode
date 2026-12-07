/*
 * XREFs of PnpAllocateMultiSZ
 * Callers:
 *     PiSwPdoPnPDispatch
 *     PiSwPnPInfoInit
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     PnpGetMultiSzLength
 *     RtlULongLongMult
 */

__int64 __fastcall PnpAllocateMultiSZ(void *Src, __int64 a2, __int64 a3, _QWORD *a4)
{
  int MultiSzLength; // ebx
  ULONGLONG v7; // rdi
  PVOID Pool2; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  ULONGLONG pullResult; // [rsp+40h] [rbp+8h] BYREF
  ULONGLONG ullMultiplicand; // [rsp+58h] [rbp+20h] BYREF

  ullMultiplicand = 0LL;
  pullResult = 0LL;
  MultiSzLength = 0;
  *a4 = 0LL;
  if ( Src )
  {
    MultiSzLength = PnpGetMultiSzLength((__int64)Src, a2, &ullMultiplicand);
    if ( MultiSzLength >= 0 )
    {
      v7 = ullMultiplicand;
      if ( ullMultiplicand > 2 )
      {
        MultiSzLength = RtlULongLongMult(ullMultiplicand, 2uLL, &pullResult);
        if ( MultiSzLength >= 0 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, pullResult, 'WpnP');
          *a4 = Pool2;
          if ( Pool2 )
          {
            memmove(Pool2, Src, pullResult);
            v9 = 2 * v7;
            v10 = 2LL;
            do
            {
              v9 -= 2LL;
              *(_WORD *)(v9 + *a4) = 0;
              --v10;
            }
            while ( v10 );
          }
          else
          {
            return (unsigned int)-1073741670;
          }
        }
      }
    }
  }
  return (unsigned int)MultiSzLength;
}
