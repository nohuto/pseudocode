/*
 * XREFs of ?AddCustomMenuItemWithIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@IPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z @ 0x180288E30
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x1800343A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z @ 0x1802A1C24 (-AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAcce.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::AddCustomMenuItemWithIcon(
        CInputDialExperienceManager *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        HSTRING a5,
        unsigned int a6,
        struct Windows::Storage::Streams::IRandomAccessStreamReference *a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  InputDialMenuStateModel *v14; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  string = 0LL;
  v11 = Microsoft::WRL::Wrappers::HString::Set(&string, &a5);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = (InputDialMenuStateModel *)*((_QWORD *)this + 48);
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v11 = InputDialMenuStateModel::AddIconEntryToCustomMenuSection(v14, a2, a3, a4, StringRawBuffer, a7, a6);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 400LL;
  }
  else
  {
    v13 = 398LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_7:
  WindowsDeleteString(string);
  return v12;
}
