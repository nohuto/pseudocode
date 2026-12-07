/*
 * XREFs of ??1CustomProfile@@QEAA@XZ
 * Callers:
 *     ??_GCustomProfile@@QEAAPEAXI@Z
 *     ?_ReadProfileFromPreload@InputProfileSettings@@AEAAPEAVKeyboardInputProfile@@PEBG@Z
 * Callees:
 *     ??_GCustomProfile@@QEAAPEAXI@Z
 *     WINRT_IMPL_SysFreeString
 */

void __fastcall CustomProfile::~CustomProfile(CustomProfile *this, unsigned int a2)
{
  OLECHAR *v3; // rcx
  __int64 v4; // rax
  CustomProfile *v5; // rcx

  v3 = (OLECHAR *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    WINRT_IMPL_SysFreeString(v3);
    *((_QWORD *)this + 1) = 0LL;
  }
  while ( 1 )
  {
    v5 = (CustomProfile *)*((_QWORD *)this + 12);
    if ( !v5 )
    {
      break;
    }
    v4 = *((_QWORD *)v5 + 12);
    *((_QWORD *)v5 + 12) = 0LL;
    *((_QWORD *)this + 12) = v4;
    CustomProfile::`scalar deleting destructor'(v5, a2);
  }
}
