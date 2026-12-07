/*
 * XREFs of ??1CSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAA@XZ
 * Callers:
 *     ?_GetCurrentSite@CDirectAccessRemoteMultisiteSetting@DataModel@SystemSettings@@IEAAJPEAPEAG@Z
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z
 *     ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z
 *     ?SetValue@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAUHSTRING__@@@Z
 *     _SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData_::_1_::dtor$0
 *     _SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::SetValue_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall CSimpleUserDefaultLocaleCaseInsensitiveStringArray::~CSimpleUserDefaultLocaleCaseInsensitiveStringArray(
        CSimpleUserDefaultLocaleCaseInsensitiveStringArray *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
  }
  if ( *(_QWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
