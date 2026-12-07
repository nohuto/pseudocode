/*
 * XREFs of ?memcpy_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 * Callers:
 *     ?GetACE@CAccessAce@CDacl@ATL@@UEBAPEAXXZ
 *     ?GetACE@CAccessObjectAce@CDacl@ATL@@UEBAPEAXXZ
 *     ?Init@CSecurityDesc@ATL@@IEAAXAEBU_SECURITY_DESCRIPTOR@@@Z
 *     ?SetDacl@CSecurityDesc@ATL@@QEAAXAEBVCDacl@2@_N@Z
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

void __fastcall ATL::Checked::memcpy_s(ATL::Checked *this, void *a2, const void *a3, void *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a4 )
  {
    if ( !this )
    {
      goto LABEL_3;
    }
    if ( a3 && a2 >= a4 )
    {
      memcpy_0(this, a3, (size_t)a4);
      goto LABEL_5;
    }
    memset_0(this, 0, (size_t)a2);
    if ( a3 )
    {
      if ( a2 < a4 )
      {
        v4 = 34;
        *(_DWORD *)_o__errno(this, a2, a3) = 34;
        invalid_parameter_noinfo();
        goto LABEL_5;
      }
    }
    else
    {
LABEL_3:
      *(_DWORD *)_o__errno(this, a2, a3) = 22;
      invalid_parameter_noinfo();
    }
    v4 = 22;
  }
LABEL_5:
  ATL::AtlCrtErrorCheck(v4);
}
