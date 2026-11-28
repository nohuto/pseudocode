/*
 * XREFs of UQoSQueryPolicy @ 0x1C0178ED0
 * Callers:
 *     <none>
 * Callees:
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C017556C (EQoSQueryActiveStoreNetPolicy.c)
 *     WPP_SF_dZqDDD @ 0x1C017A8A0 (WPP_SF_dZqDDD.c)
 */

__int64 __fastcall UQoSQueryPolicy(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5, unsigned int *a6)
{
  char v6; // bp
  unsigned int v8; // r15d
  unsigned int active; // ebx
  int v11; // r8d

  v6 = a2;
  v8 = *a6;
  active = EQoSQueryActiveStoreNetPolicy(a2, 0LL, *(_QWORD *)(a1 + 56), (a3 & 2) != 0, (a3 & 4) != 0, a5, a6);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZqDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      *(_DWORD *)(a1 + 56) + 40,
      v11,
      active,
      *(_QWORD *)(a1 + 56) + 40LL,
      v6,
      a3,
      v8,
      *a6);
  }
  return active;
}
