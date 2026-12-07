/*
 * XREFs of ?DxgkEngBltViaGDIApiExt@@YAHPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEBUtagRECT@@2QEAXIIIEEIP6AX22PEAU3@2II@ZP6AH4422@Z@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     DxgkEngBltViaGDI
 */

__int64 __fastcall DxgkEngBltViaGDIApiExt(
        const struct _D3DKMT_PRESENT *a1,
        __int64 a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        void *const a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        char a9,
        char a10,
        unsigned int a11,
        void (*a12)(const struct tagRECT *, const struct tagRECT *, struct tagRECT *, const struct tagRECT *, unsigned int, unsigned int),
        int (*a13)(struct tagRECT *, struct tagRECT *, const struct tagRECT *, const struct tagRECT *))
{
  unsigned int v13; // ebx
  __int64 v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]
  __int64 v23; // [rsp+48h] [rbp-30h]
  __int64 v24; // [rsp+50h] [rbp-28h]

  v13 = 0;
  if ( qword_1C028C510 && (int)qword_1C028C510() >= 0 )
  {
    LODWORD(v24) = a11;
    LOBYTE(v23) = a10;
    LOBYTE(v22) = a9;
    LODWORD(v21) = a8;
    LODWORD(v20) = a7;
    LODWORD(v19) = a6;
    return (unsigned int)DxgkEngBltViaGDI(
                           (__int64)a1,
                           a2,
                           (__int64)a3,
                           (__int64)a4,
                           (__int64)a5,
                           v19,
                           v20,
                           v21,
                           v22,
                           v23,
                           v24,
                           (__int64)a12,
                           (__int64)a13);
  }
  return v13;
}
