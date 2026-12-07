/*
 * XREFs of ?_SetContractID@CPickerController@@AEAAJXZ
 * Callers:
 *     ?_Initialize@CPickerController@@AEAAJPEBUPICKER_CALLER_INFORMATION@@@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CPickerController::_SetContractID(CPickerController *this)
{
  const unsigned __int16 *v1; // rbx
  int v2; // r8d
  int v3; // r8d
  char **v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  v2 = **((_DWORD **)this + 32);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 2 )
      {
        v1 = L"Windows.CachedFileUpdater";
      }
    }
    else
    {
      v1 = L"Windows.FileSavePicker";
    }
  }
  else
  {
    v1 = L"Windows.FileOpenPicker";
  }
  v4 = (char **)((char *)this + 240);
  CoTaskMemFree(*((LPVOID *)this + 30));
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( v1[v7] );
  return _AllocStringWorker<CTCoAllocPolicy>(v6, v5, v1, v7, v9, v4);
}
