/*
 * XREFs of sub_1C001F098 @ 0x1C001F098
 * Callers:
 *     sub_1C0013218 @ 0x1C0013218 (sub_1C0013218.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

void __fastcall sub_1C001F098(__int64 a1, int *a2, __int64 a3, __int64 a4)
{
  ULONG_PTR v4; // rbx
  KIRQL v8; // bp
  _QWORD **v9; // rdi
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx

  v4 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  sub_1C00117B0((ULONG_PTR)a2, *a2, 0x54546368u);
  v9 = (_QWORD **)(a2 + 12);
  v10 = *v9;
  while ( v10 != v9 )
  {
    v11 = v10;
    v10 = (_QWORD *)*v10;
    if ( *(v11 - 1) == a3 && *((_DWORD *)v11 - 5) == 1414819433 )
    {
      *(v11 - 1) = a4;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 4688), v8);
}
