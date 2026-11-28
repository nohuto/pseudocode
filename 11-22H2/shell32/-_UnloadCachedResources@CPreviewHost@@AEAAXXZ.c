/*
 * XREFs of ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1805BD244
 * Callers:
 *     ?MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180063F00 (-MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x1805C98C0 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1805CA7C0 (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

void __fastcall CPreviewHost::_UnloadCachedResources(CPreviewHost *this)
{
  _DWORD *v1; // rax
  int v3; // ebx
  INT_PTR v4; // rdi
  CRichPreviewThreadData *Ptr; // rax
  CRichPreviewThreadData *v6; // rax

  v1 = (_DWORD *)*((_QWORD *)this + 6);
  if ( v1 )
  {
    v3 = *v1 - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      do
      {
        if ( DPA_GetPtr(*((HDPA *)this + 6), v4) )
        {
          if ( *((PVOID *)this + 5) != DPA_GetPtr(*((HDPA *)this + 6), v4) )
          {
            Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 6), v4);
            CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x404u, 0LL, 0LL);
            v6 = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 6), v4);
            CRichPreviewThreadData::Release(v6);
            DPA_DeletePtr(*((HDPA *)this + 6), v3);
          }
        }
        --v4;
        --v3;
      }
      while ( v3 >= 0 );
    }
  }
}
