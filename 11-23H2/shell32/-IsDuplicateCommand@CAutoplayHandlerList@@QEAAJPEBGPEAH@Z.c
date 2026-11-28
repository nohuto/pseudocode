/*
 * XREFs of ?IsDuplicateCommand@CAutoplayHandlerList@@QEAAJPEBGPEAH@Z @ 0x180439ED8
 * Callers:
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@@@Z @ 0x18043B454 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AEAAJPEAVCAutoplayHandlerList@@KPEBU_FILETIME@.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoplayHandlerList::IsDuplicateCommand(
        CAutoplayHandlerList *this,
        const unsigned __int16 *a2,
        int *a3)
{
  unsigned int v3; // ebx
  int *v6; // rax
  int v8; // ebp
  int v9; // edi
  PVOID Ptr; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF

  v3 = 0;
  *a3 = 0;
  v6 = (int *)*((_QWORD *)this + 2);
  if ( v6 )
  {
    v8 = *v6;
    v9 = 0;
    if ( *v6 > 0 )
    {
      while ( 1 )
      {
        Ptr = DPA_GetPtr(*((HDPA *)this + 2), v9);
        if ( Ptr )
        {
          (*(void (__fastcall **)(PVOID, const unsigned __int16 *, int *))(*(_QWORD *)Ptr + 168LL))(Ptr, a2, &v12);
          if ( !v12 )
            break;
        }
        if ( ++v9 >= v8 )
          goto LABEL_8;
      }
      *a3 = 1;
    }
  }
LABEL_8:
  LOBYTE(v3) = *a3 == 0;
  return v3;
}
