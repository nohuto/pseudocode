/*
 * XREFs of CopyLocaleNames @ 0x180081D08
 * Callers:
 *     MakeConstructedLocaleFromHashNode @ 0x180081B10 (MakeConstructedLocaleFromHashNode.c)
 * Callees:
 *     StringCchLengthW @ 0x1800207BC (StringCchLengthW.c)
 *     StringCchCopyNW @ 0x18003A6A0 (StringCchCopyNW.c)
 *     CleanLocaleName @ 0x180081E34 (CleanLocaleName.c)
 */

__int64 __fastcall CopyLocaleNames(__int64 a1, const wchar_t *a2)
{
  int v2; // edi
  PVOID Heap; // rax
  wchar_t *v5; // rax
  void *v6; // r8
  int v8; // [rsp+40h] [rbp-10h] BYREF
  size_t pcchLength; // [rsp+48h] [rbp-8h] BYREF
  int v10; // [rsp+70h] [rbp+20h] BYREF
  int v11; // [rsp+78h] [rbp+28h] BYREF

  pcchLength = 0LL;
  v11 = 0;
  v2 = (int)a2;
  v8 = 0;
  if ( StringCchLengthW(a2, 0x104uLL, &pcchLength) < 0 )
    return 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * pcchLength + 2);
  *(_QWORD *)(a1 + 16) = Heap;
  if ( !Heap
    || !(unsigned int)CleanLocaleName(
                        v2,
                        (_DWORD)Heap,
                        (int)pcchLength + 1,
                        (unsigned int)&v11,
                        0LL,
                        (__int64)&v8,
                        (__int64)&v10) )
  {
    return 0LL;
  }
  v5 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (v10 + 1));
  v6 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 24) = v5;
  if ( !v5 )
  {
    if ( v6 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    *(_QWORD *)(a1 + 16) = 0LL;
    return 0LL;
  }
  StringCchCopyNW(v5, pcchLength + 1, (STRSAFE_PCNZWCH)v6, v10);
  if ( v11 <= 0 || v8 )
    *(_DWORD *)(a1 + 76) |= 0x20u;
  else
    *(_DWORD *)(a1 + 76) |= 0x10u;
  return 1LL;
}
