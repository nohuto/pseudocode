/*
 * XREFs of sub_18016BDBC @ 0x18016BDBC
 * Callers:
 *     sub_18008B23C @ 0x18008B23C (sub_18008B23C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18016BDBC(_QWORD **a1)
{
  _QWORD *v1; // rdx

  v1 = *a1;
  if ( *a1 )
    *a1 = (_QWORD *)*v1;
  return (unsigned __int64)(v1 - 1) & -(__int64)(v1 != 0LL);
}
