/*
 * XREFs of ?Exec@CBaseBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::Exec(
        CBaseBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  __int64 v7; // [rsp+20h] [rbp-28h]

  LODWORD(v7) = a4;
  return MayExecForward(*((_QWORD *)this + 9), 1LL, (__int64)a2, a3, v7, (__int64)a5, (__int64)a6);
}
