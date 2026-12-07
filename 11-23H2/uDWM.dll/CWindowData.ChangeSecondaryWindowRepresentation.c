/*
 * XREFs of ?ChangeSecondaryWindowRepresentation@CWindowData@@QEAAJPEAVCSecondaryWindowRepresentation@@PEAVCWindowRepresentation@@@Z
 * Callers:
 *     ?OnRepresentationUpdated@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callees:
 *     ?AddSecondaryWindowRepresentation@CWindowData@@AEAAJPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@AEAAXPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 */

__int64 __fastcall CWindowData::ChangeSecondaryWindowRepresentation(
        CWindowData *this,
        struct CSecondaryWindowRepresentation *a2,
        CWindowData **a3)
{
  CWindowData *v5; // rcx
  char v6; // bl
  CWindowData *v7; // rdi
  bool v8; // bp
  int v9; // eax
  unsigned int v10; // ebx
  char v12; // r9
  __int128 v13; // [rsp+30h] [rbp-18h]

  v5 = *a3;
  v6 = 1;
  v7 = (CWindowData *)*((_QWORD *)a2 + 8);
  v13 = *((_OWORD *)a2 + 4);
  v8 = *a3 != v7;
  if ( *a3 )
  {
    v12 = *a3 != v7 && v5 != this;
    CWindowData::RemoveSecondaryWindowRepresentation((__int64)v5, a2, *((unsigned int *)a3 + 2), v12);
  }
  if ( !v8 || v7 == this )
  {
    v6 = 0;
  }
  v9 = CWindowData::AddSecondaryWindowRepresentation((__int64)v7, a2, SDWORD2(v13), v6);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x3DDu);
  }
  return v10;
}
