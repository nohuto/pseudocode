/*
 * XREFs of ?MoreInterfaceArrived@CAutoplayDialog@@QEAAXPEBG@Z @ 0x18019E700
 * Callers:
 *     ?MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z @ 0x180196C00 (-MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18003F680 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CAutoplayDialog::MoreInterfaceArrived(CAutoplayDialog *this, const unsigned __int16 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  __int64 v7; // [rsp+20h] [rbp-18h]
  LPARAM lParam; // [rsp+40h] [rbp+8h] BYREF

  if ( !WaitForSingleObject(*((HANDLE *)this + 45), 0x1388u) && *((_QWORD *)this + 28) )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a2[v6] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v5, v4, a2, v6, v7, (unsigned __int16 **)&lParam) >= 0 )
      PostMessageW(*((HWND *)this + 28), 0x403u, 0LL, lParam);
  }
}
