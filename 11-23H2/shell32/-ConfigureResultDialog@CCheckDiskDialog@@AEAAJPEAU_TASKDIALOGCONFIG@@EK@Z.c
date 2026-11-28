/*
 * XREFs of ?ConfigureResultDialog@CCheckDiskDialog@@AEAAJPEAU_TASKDIALOGCONFIG@@EK@Z @ 0x1802A7744
 * Callers:
 *     ?_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z @ 0x1802ACA04 (-_OnCheckDiskComplete@CCheckDiskDialog@@AEAAJHK@Z.c)
 * Callees:
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

__int64 __fastcall CCheckDiskDialog::ConfigureResultDialog(
        CCheckDiskDialog *this,
        struct _TASKDIALOGCONFIG *a2,
        char a3,
        unsigned int a4)
{
  unsigned int v8; // edi
  unsigned int v9; // edi
  unsigned int v10; // edi
  unsigned int v11; // edi
  unsigned __int64 v12; // rdx
  unsigned int v13; // edi
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  int v18; // ecx
  unsigned __int64 v19; // rax

  memset_0(a2, 0, sizeof(struct _TASKDIALOGCONFIG));
  a2->cbSize = 160;
  a2->dwFlags = 1;
  a2->hwndParent = (HWND)*((_QWORD *)this + 2);
  a2->hInstance = g_hinst;
  a2->pfCallback = (PFTASKDIALOGCALLBACK)CCheckDiskDialog::s_ResultTaskDialogCallback;
  a2->dwCommonButtons = 32;
  a2->lpCallbackData = (LONG_PTR)this;
  if ( a4 > 7 )
  {
    v13 = a4 - 8;
    if ( !v13 )
      goto LABEL_31;
    v14 = v13 - 1;
    if ( !v14 )
    {
      a2->pszMainInstruction = (PCWSTR)28862;
      v12 = 28863LL;
      goto LABEL_32;
    }
    v15 = v14 - 1;
    if ( !v15 )
    {
      a2->pszMainInstruction = (PCWSTR)28866;
      v12 = 28867LL;
      goto LABEL_32;
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      a2->pszMainInstruction = (PCWSTR)28868;
      v12 = 28869LL;
      goto LABEL_32;
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
LABEL_31:
      a2->pszMainInstruction = (PCWSTR)28860;
      v12 = 28861LL;
      goto LABEL_32;
    }
    if ( v17 == 1 )
    {
      v12 = (-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28886;
      v19 = (-(__int64)(*((_BYTE *)this + 64) != 0) & 0xFFFFFFFFFFFFFFE3uLL) + 28885;
LABEL_23:
      a2->pszMainInstruction = (PCWSTR)v19;
      goto LABEL_32;
    }
  }
  else
  {
    if ( a4 == 7 )
    {
      a2->pszMainInstruction = (PCWSTR)28824;
      v12 = 28831LL;
      goto LABEL_32;
    }
    if ( !a4 )
      goto LABEL_10;
    v8 = a4 - 1;
    if ( !v8 )
      goto LABEL_9;
    v9 = v8 - 1;
    if ( !v9 )
      goto LABEL_9;
    v10 = v9 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
LABEL_9:
          a2->pszMainInstruction = (PCWSTR)28832;
          v12 = 28833LL;
          goto LABEL_32;
        }
        goto LABEL_18;
      }
LABEL_10:
      a2->pszMainInstruction = (PCWSTR)28820;
      v12 = 28830LL;
      goto LABEL_32;
    }
  }
LABEL_18:
  if ( *((_BYTE *)this + 64) )
  {
    v18 = *((_DWORD *)this + 21);
    v12 = 28857LL;
    if ( v18 )
      v12 = 28827LL;
    v19 = 28856LL;
    if ( v18 )
      v19 = 28826LL;
    goto LABEL_23;
  }
  if ( a3 )
  {
    a2->pszMainInstruction = (PCWSTR)28824;
    v12 = 28831LL;
  }
  else
  {
    a2->pszMainInstruction = (PCWSTR)28860;
    v12 = 28861LL;
  }
LABEL_32:
  a2->pszContent = (PCWSTR)v12;
  return 0LL;
}
