/*
 * XREFs of SHELL32_SHCreateDefaultContextMenu @ 0x180096640
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x180097AD4 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800983FC (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x1802BB060 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall SHELL32_SHCreateDefaultContextMenu(struct DEFCONTEXTMENU *a1, IID *riid, void **ppv)
{
  HRESULT v6; // edi
  HANDLE ProcessHeap; // rax
  CDefFolderMenu *v8; // rax
  CDefFolderMenu *v9; // rax
  volatile signed __int32 *v10; // rbx
  _QWORD pExceptionObject[7]; // [rsp+20h] [rbp-38h] BYREF

  *ppv = 0LL;
  v6 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v8 = (CDefFolderMenu *)HeapAlloc(ProcessHeap, 8u, 0x578uLL);
  if ( !v8 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v9 = CDefFolderMenu::CDefFolderMenu(v8);
  v10 = (volatile signed __int32 *)v9;
  if ( v9 )
  {
    v6 = CDefFolderMenu::Initialize(v9, a1);
    if ( v6 >= 0 )
      v6 = QISearch((void *)v10, &`CDefFolderMenu::QueryInterface'::`2'::qit, riid, ppv);
    if ( _InterlockedExchangeAdd(v10 + 26, 0xFFFFFFFF) == 1 )
      CDefFolderMenu::`vector deleting destructor'((CDefFolderMenu *)v10, 1u);
  }
  return (unsigned int)v6;
}
