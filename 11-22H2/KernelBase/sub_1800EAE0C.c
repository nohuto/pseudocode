/*
 * XREFs of sub_1800EAE0C @ 0x1800EAE0C
 * Callers:
 *     sub_1800E8080 @ 0x1800E8080 (sub_1800E8080.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     GetProcessHeap @ 0x180043700 (GetProcessHeap.c)
 */

__int64 __fastcall sub_1800EAE0C(_QWORD *a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = (void *)a1[169];
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    RtlFreeHeap(ProcessHeap, 0, v1);
    a1[169] = 0LL;
  }
  a1[170] = 0LL;
  a1[171] = 0LL;
  sub_180003074((__int64)(a1 + 153));
  sub_180003074((__int64)(a1 + 138));
  sub_180003074((__int64)(a1 + 123));
  sub_180003074((__int64)(a1 + 108));
  sub_180003074((__int64)(a1 + 93));
  sub_180003074((__int64)(a1 + 78));
  sub_180003074((__int64)(a1 + 63));
  sub_180003074((__int64)(a1 + 48));
  sub_180003074((__int64)(a1 + 33));
  sub_180003074((__int64)(a1 + 18));
  sub_180003074((__int64)(a1 + 3));
  return sub_1800EAEF0(a1);
}
