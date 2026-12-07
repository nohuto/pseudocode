/*
 * XREFs of ?WindowSized@CPreviewHost@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z
 *     __security_check_cookie
 *     DPA_GetPtr
 *     ResultFromKnownLastError
 */

__int64 __fastcall CPreviewHost::WindowSized(CPreviewHost *this)
{
  unsigned int v2; // ebx
  int i; // edi
  struct _DPA *v4; // rcx
  int v5; // eax
  CRichPreviewThreadData *Ptr; // rax
  tagRECT v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( GetClientRect(*((HWND *)this + 8), &v8) )
  {
    for ( i = 0; ; ++i )
    {
      v4 = (struct _DPA *)*((_QWORD *)this + 6);
      if ( v4 )
      {
        v5 = *(_DWORD *)v4;
      }
      else
      {
        v5 = 0;
        v4 = 0LL;
      }
      if ( i >= v5 )
      {
        break;
      }
      if ( DPA_GetPtr(v4, i) )
      {
        Ptr = (CRichPreviewThreadData *)DPA_GetPtr(*((HDPA *)this + 6), i);
        CRichPreviewThreadData::_PostMessageToBGThread(Ptr, 0x405u, 0LL, 0LL);
      }
    }
  }
  else
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v2;
}
