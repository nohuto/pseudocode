/*
 * XREFs of UQoSQueryPolicyByNameInternal @ 0x1C0178318
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C0172DFC (EQoSDispatchIoctl.c)
 *     UQoSQueryPolicyByName @ 0x1C01782F0 (UQoSQueryPolicyByName.c)
 * Callees:
 *     memmove @ 0x1C00D4100 (memmove.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01748CC (EQoSQueryActiveStoreNetPolicy.c)
 *     WPP_SF_dZZDDD @ 0x1C0179884 (WPP_SF_dZZDDD.c)
 */

__int64 __fastcall UQoSQueryPolicyByNameInternal(__int64 a1, const void **a2, char a3, __int64 a4, unsigned int *a5)
{
  void *v5; // rbx
  char v6; // si
  unsigned int v11; // r12d
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v14; // edx
  int v15; // edx
  unsigned int active; // edi
  __int128 v18; // [rsp+50h] [rbp-38h] BYREF

  v5 = 0LL;
  v6 = 0;
  v11 = *a5;
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v12 = *(unsigned __int16 *)a2;
    v18 = 0LL;
    DWORD2(v18) = 0;
    LOBYTE(v18) = 1;
    v13 = ExAllocatePool3(64LL, v12 + 16, 1364545861LL, &v18, 1);
    v5 = (void *)v13;
    if ( v13 )
    {
      *(_QWORD *)(v13 + 8) = v13 + 16;
      v14 = *(unsigned __int16 *)a2;
      *(_WORD *)(v13 + 2) = v14;
      *(_WORD *)v13 = v14;
      memmove((void *)(v13 + 16), a2[1], v14);
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x32u, (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids);
    }
    v6 = 1;
  }
  active = EQoSQueryActiveStoreNetPolicy(0LL, (__int64)a2, a1, (a3 & 2) != 0, (a3 & 4) != 0, a4, a5);
  if ( v6
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    WPP_SF_dZZDDD(*((_QWORD *)WPP_GLOBAL_Control + 3), v15, a1 + 40, active, a1 + 40, (__int64)v5, a3, v11, *a5);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0x51555145u);
  return active;
}
