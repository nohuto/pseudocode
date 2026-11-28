/*
 * XREFs of ?get_Id@CSlideshowFolder@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180195420
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJPEBGI@Z @ 0x180195278 (-Initialize@String@Internal@Windows@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowFolder::get_Id(
        SystemSettings::Personalization::CSlideshowFolder *this,
        HSTRING *a2)
{
  unsigned int v3; // eax
  HSTRING v4; // rcx
  unsigned int v5; // ebx
  HSTRING v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v3 = Windows::Internal::String::Initialize(&v7, L"SlideshowFolder", 0xFu);
  v4 = v7;
  v5 = v3;
  v7 = 0LL;
  *a2 = v4;
  Windows::Internal::String::~String(&v7);
  return v5;
}
