/*
 * XREFs of sub_1C003CF84 @ 0x1C003CF84
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C000612C @ 0x1C000612C (sub_1C000612C.c)
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0015500 @ 0x1C0015500 (sub_1C0015500.c)
 *     sub_1C00158E0 @ 0x1C00158E0 (sub_1C00158E0.c)
 *     sub_1C0035B48 @ 0x1C0035B48 (sub_1C0035B48.c)
 *     sub_1C003DA08 @ 0x1C003DA08 (sub_1C003DA08.c)
 *     sub_1C003DD8C @ 0x1C003DD8C (sub_1C003DD8C.c)
 */

__int64 __fastcall sub_1C003CF84(__int64 a1, _IRP *Irp, _QWORD *P)
{
  int *v3; // r14
  __int64 v5; // rbx
  unsigned int v8; // edi
  __int64 v9; // rcx
  unsigned int v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // r14
  __int64 v13; // rbx
  struct _KSEMAPHORE *v14; // rcx
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(int **)(a1 + 64);
  v5 = *((_QWORD *)Irp + 23);
  v8 = 0;
  v16 = 0;
  sub_1C00117B0((ULONG_PTR)v3, *v3, 0x4F444648u);
  switch ( *(_DWORD *)(v5 + 24) )
  {
    case 0x220400:
      v3[332] |= 0x80u;
      v11 = sub_1C00158E0(a1, 19);
      v12 = v11;
      if ( v11 )
      {
        v13 = v11[8];
        KeWaitForSingleObject((PVOID)(v13 + 1120), Executive, 0, 0, 0LL);
        v14 = (struct _KSEMAPHORE *)(v13 + 1120);
        if ( *(_BYTE *)(v13 + 1116) )
        {
          KeReleaseSemaphore(v14, 16, 1, 0);
          sub_1C0035B48(a1, 0);
        }
        else
        {
          KeReleaseSemaphore(v14, 16, 1, 0);
        }
        sub_1C0015500(a1, v12, 19);
      }
      goto LABEL_16;
    case 0x220404:
      v3[332] &= ~0x80u;
      goto LABEL_16;
    case 0x220408:
    case 0x220424:
      v10 = sub_1C003DA08(a1, Irp, &v16);
      goto LABEL_8;
    case 0x220438:
      v10 = sub_1C003DD8C(a1, Irp, &v16);
LABEL_8:
      v8 = v10;
LABEL_16:
      sub_1C0006734(v9, (__int64)Irp, (__int64)P, v8, v16);
      return v8;
  }
  return (unsigned int)sub_1C000612C(a1, 0LL, 0LL, 0, 0, 0, Irp, P);
}
