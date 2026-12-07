/*
 * XREFs of ?Initialize@CAutoplayContentHandler@@UEAAJKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexFromType@CAutoplayContentHandler@@SAHK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall CAutoplayContentHandler::Initialize(CAutoplayContentHandler *this, int a2, char *a3)
{
  int v5; // eax
  int v6; // r11d

  v5 = CAutoplayContentHandler::IndexFromType(a2);
  *((_DWORD *)this + 3) = v5;
  *((_DWORD *)this + 4) = v6;
  if ( v5 == -1 )
  {
    return 2147942487LL;
  }
  else
  {
    return StringCchCopyW((char *)this + 20, 260LL, a3);
  }
}
