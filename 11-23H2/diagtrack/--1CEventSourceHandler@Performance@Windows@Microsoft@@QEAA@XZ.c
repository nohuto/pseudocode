/*
 * XREFs of ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x18028806C
 * Callers:
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x180288470 (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$4 @ 0x18036D45D (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$4.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180168CCC (--_V@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler(char **this)
{
  char *j; // rbx
  char **v3; // rax
  char *i; // rax
  char *v5; // rcx

  j = *(char **)*this;
  while ( j != *this )
  {
    operator delete[](*((void **)j + 10));
    v3 = (char **)*((_QWORD *)j + 2);
    if ( *((_BYTE *)v3 + 25) )
    {
      for ( i = (char *)*((_QWORD *)j + 1); !i[25] && j == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        j = i;
      j = i;
    }
    else
    {
      v5 = *v3;
      for ( j = (char *)*((_QWORD *)j + 2); !v5[25]; v5 = *(char **)v5 )
        j = v5;
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>(this);
}
