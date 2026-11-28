/*
 * XREFs of RssQueryPortProcessorInfo @ 0x1C0253744
 * Callers:
 *     RssCreateAdapter @ 0x1C02528A0 (RssCreateAdapter.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall RssQueryPortProcessorInfo(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // r14d
  unsigned int v6; // ebp
  unsigned int v7; // edi
  __int64 result; // rax
  void *Pool2; // rax
  void *v10; // rbx
  unsigned int v11; // edi
  size_t Size; // [rsp+68h] [rbp+10h] BYREF

  *a3 = 0LL;
  v4 = (_DWORD)a2 != 0 ? 0xFA010102 : 0;
  v6 = a2;
  LODWORD(Size) = 0;
  v7 = (_DWORD)a2 != 0 ? 0xFFFFFFF9 : 0;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, _QWORD, size_t *))(RssControl + 8))(
             a1,
             a2,
             v7 + 14,
             v4,
             0LL,
             &Size);
  if ( (_DWORD)result == -1073741789 )
  {
    Pool2 = (void *)ExAllocatePool2(64LL, (unsigned int)Size, 1735619410LL);
    v10 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, (unsigned int)Size);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, void *, size_t *))(RssControl + 8))(
                 a1,
                 v6,
                 v7 + 14,
                 v4,
                 v10,
                 &Size);
      v11 = result;
      if ( (int)result >= 0 )
      {
        *a3 = v10;
      }
      else
      {
        ExFreePoolWithTag(v10, 0x67737352u);
        return v11;
      }
    }
    else
    {
      return 3221225495LL;
    }
  }
  return result;
}
