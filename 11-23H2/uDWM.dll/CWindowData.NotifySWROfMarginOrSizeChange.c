/*
 * XREFs of ?NotifySWROfMarginOrSizeChange@CWindowData@@QEAAX_N0@Z
 * Callers:
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 * Callees:
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 */

void __fastcall CWindowData::NotifySWROfMarginOrSizeChange(CWindowData *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // rbx
  char v5; // si
  char i; // bp
  CSecondaryWindowRepresentation *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-18h]

  v4 = 0LL;
  v5 = a3;
  for ( i = a2; (unsigned int)v4 < *((_DWORD *)this + 130); v4 = (unsigned int)(v4 + 1) )
  {
    v8 = *(CSecondaryWindowRepresentation **)(*((_QWORD *)this + 62) + 8 * v4);
    v9 = *((_OWORD *)v8 + 4);
    if ( (CWindowData *)v9 == this && (i && DWORD2(v9) == 1 || v5 && DWORD2(v9) == 3) )
    {
      CSecondaryWindowRepresentation::OnMarginsOrSizeUpdated(v8, a2, a3, a4);
    }
  }
}
