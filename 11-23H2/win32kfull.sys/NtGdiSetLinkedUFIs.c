/*
 * XREFs of NtGdiSetLinkedUFIs
 * Callers:
 *     <none>
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bSetLinkedUFIs@XDCOBJ@@QEAAHPEAU_UNIVERSAL_FONT_ID@@I@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall NtGdiSetLinkedUFIs(__int64 a1, char *Src, unsigned int a3)
{
  __int64 v3; // rdi
  _BYTE *v6; // rbx
  unsigned int v7; // r14d
  size_t v9; // r8
  _QWORD v10[8]; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v11[32]; // [rsp+80h] [rbp-58h] BYREF

  v3 = a3;
  v6 = 0LL;
  v7 = 1;
  if ( !Src && a3 )
  {
    return 0LL;
  }
  if ( a3 <= 4 )
  {
    v6 = v11;
  }
  else
  {
    if ( a3 <= 0x4E2000 && 8 * a3 )
    {
      v6 = (_BYTE *)Win32AllocPool(8 * a3, 1684629063LL);
    }
    if ( !v6 )
    {
      return 0LL;
    }
  }
  if ( Src )
  {
    v9 = 8 * v3;
    if ( 8 * v3 )
    {
      if ( ((unsigned __int8)Src & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&Src[v9] > MmUserProbeAddress || &Src[v9] < Src )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
    }
    memmove(v6, Src, v9);
  }
  DCOBJ::DCOBJ((DCOBJ *)v10, a1);
  if ( v10[0] )
  {
    v7 = XDCOBJ::bSetLinkedUFIs((XDCOBJ *)v10, (struct _UNIVERSAL_FONT_ID *)v6, v3);
  }
  DCOBJ::~DCOBJ((DCOBJ *)v10);
  if ( v6 != v11 )
  {
    Win32FreePool(v6);
  }
  return v7;
}
