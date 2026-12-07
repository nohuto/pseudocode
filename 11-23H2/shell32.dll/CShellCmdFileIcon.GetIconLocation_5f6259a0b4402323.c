/*
 * XREFs of ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEADIPEAHPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIconLocation@CShellCmdFileIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     __security_check_cookie
 */

__int64 __fastcall CShellCmdFileIcon::GetIconLocation(
        CShellCmdFileIcon *this,
        char a2,
        char *a3,
        int a4,
        int *a5,
        unsigned int *a6)
{
  int IconLocation; // ebx
  WCHAR pwszSrc[264]; // [rsp+30h] [rbp-238h] BYREF

  IconLocation = CShellCmdFileIcon::GetIconLocation(
                   (CShellCmdFileIcon *)((char *)this + 8),
                   a2,
                   (char *)pwszSrc,
                   260LL,
                   a5,
                   a6);
  if ( IconLocation >= 0 )
  {
    SHUnicodeToAnsi(pwszSrc, a3, a4);
  }
  return (unsigned int)IconLocation;
}
