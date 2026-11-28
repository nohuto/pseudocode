/*
 * XREFs of BaseDllMapResourceIdW @ 0x180012420
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     FindResourceExW @ 0x1800122B0 (FindResourceExW.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

__int64 __fastcall BaseDllMapResourceIdW(unsigned __int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  WCHAR *Heap; // rax
  WCHAR *v4; // rsi
  WCHAR v5; // cx
  NTSTATUS v6; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  WCHAR *v9; // [rsp+50h] [rbp+8h]
  ULONG Value; // [rsp+58h] [rbp+10h] BYREF

  v9 = (WCHAR *)a1;
  v1 = a1;
  if ( a1 >= 0x10000 )
  {
    if ( *(_WORD *)a1 == 35 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 2));
      v6 = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
      v1 = Value;
      if ( v6 < 0 || (Value & 0xFFFF0000) != 0 )
      {
        if ( v6 >= 0 )
          v6 = -1073741811;
        sub_18002BF60((unsigned int)v6);
        return -1LL;
      }
    }
    else
    {
      v1 = -1LL;
      v2 = -1LL;
      do
        ++v2;
      while ( *(_WORD *)(a1 + 2 * v2) );
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags, 2 * v2 + 2);
      v4 = Heap;
      if ( Heap )
      {
        v1 = (__int64)Heap;
        while ( 1 )
        {
          v5 = *v9;
          if ( !*v9 )
            break;
          ++v9;
          *v4++ = RtlUpcaseUnicodeChar(v5);
        }
        *v4 = 0;
      }
      else
      {
        sub_18002BF60(3221225495LL);
      }
    }
  }
  return v1;
}
