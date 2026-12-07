/*
 * XREFs of ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 * Callers:
 *     ?ScrutinizeFontLoad@@YAJW4_W32KFontSourceType@@PEBG@Z
 *     ?UmfdEscFONTOBJ_pifi@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 *     ?UmfdEscXFORMOBJ_iGetXform@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXXZ
 *     UmfdDispatchEscape
 * Callees:
 *     ?Create@UmfdTls@@CAPEAV1@XZ
 *     W32GetThreadWin32Thread
 */

struct UmfdTls *UmfdTls::EnsureTls(void)
{
  struct UmfdTls *result; // rax
  struct UmfdTls *v1; // rbx

  result = (struct UmfdTls *)W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v1 = result;
  if ( result )
  {
    if ( !*((_QWORD *)result + 44) )
    {
      *((_QWORD *)result + 44) = UmfdTls::Create();
    }
    return (struct UmfdTls *)*((_QWORD *)v1 + 44);
  }
  return result;
}
