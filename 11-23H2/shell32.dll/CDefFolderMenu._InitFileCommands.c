/*
 * XREFs of ?_InitFileCommands@CDefFolderMenu@@AEAAKPEAUHMENU__@@II@Z
 * Callers:
 *     ?QueryContextMenu@CDefFolderMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_AttributesOfItems@CDefFolderMenu@@AEAAKK@Z
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z
 *     Def_InitFileCommands
 */

__int64 __fastcall CDefFolderMenu::_InitFileCommands(CDefFolderMenu *this, HMENU a2, int a3, char a4)
{
  unsigned __int64 v4; // r14
  void *v6; // rcx
  unsigned __int64 v10; // rsi
  void *v11; // rcx
  unsigned int v12; // edi
  struct IDataObject *v13; // r8
  IUnknown *v14; // rcx
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  v4 = (unsigned __int64)this + 1320;
  v6 = (void *)*((_QWORD *)this + 165);
  if ( v6 )
  {
    DeleteObject(v6);
    *(_QWORD *)v4 = 0LL;
  }
  v10 = (unsigned __int64)this + 1328;
  v11 = (void *)*((_QWORD *)this + 166);
  if ( v11 )
  {
    DeleteObject(v11);
    *(_QWORD *)v10 = 0LL;
  }
  v12 = CDefFolderMenu::_AttributesOfItems(this, 0x77u);
  if ( (a4 & 0x10) == 0 )
  {
    v12 &= ~0x10u;
  }
  v13 = (struct IDataObject *)*((_QWORD *)this + 16);
  v14 = (IUnknown *)*((_QWORD *)this + 1);
  v16 = 0;
  SHGetAttributesRequiringElevationFromDataObject(v14, 0, v13, 48, &v16, 0LL);
  Def_InitFileCommands(
    v12,
    a2,
    a3,
    1,
    (HBITMAP *)(v4 & -(__int64)((v16 & 0x20) != 0)),
    (HBITMAP *)(v10 & -(__int64)((v16 & 0x10) != 0)));
  return v12;
}
