/*
 * XREFs of ?FormatMessageArgAlloc@DataModel@SystemSettings@@YAJKPEBXKKPEAPEAGZZ @ 0x180133D20
 * Callers:
 *     ?get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801372A0 (-get_Description@CDateTimeStatusSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18016EE70 (-get_Description@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHS.c)
 *     ?get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180189EA0 (-get_Description@CSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18009386C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CCF78 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 SystemSettings::DataModel::FormatMessageArgAlloc(
        SystemSettings::DataModel *this,
        const void *a2,
        const void *a3,
        DWORD a4,
        unsigned int a5,
        unsigned __int16 **a6,
        ...)
{
  DWORD v7; // edi
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed int LastError; // eax
  int v13; // ebx
  const WCHAR *v14; // r8
  va_list Arguments; // [rsp+40h] [rbp-20h] BYREF
  WCHAR Buffer[4]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+50h] [rbp-10h]
  __int64 v19; // [rsp+58h] [rbp-8h]

  v7 = (unsigned int)a3;
  v9 = (int)this;
  *(_QWORD *)Buffer = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  va_copy(Arguments, (va_list)&a6);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  v18 = -1LL;
  v19 = -1LL;
  if ( FormatMessageW(v9 | 0x100, a2, v7, a4, Buffer, 0, &Arguments) )
  {
    Arguments = 0LL;
LABEL_6:
    v14 = &LocaleName;
    if ( *(_QWORD *)Buffer )
      v14 = *(const WCHAR **)Buffer;
    v13 = _AllocString<CTCoAllocPolicy>(v11, v10, (__int64)v14);
    goto LABEL_9;
  }
  LastError = GetLastError();
  v13 = LastError;
  if ( LastError > 0 )
    v13 = (unsigned __int16)LastError | 0x80070000;
  Arguments = 0LL;
  if ( v13 >= 0 )
    goto LABEL_6;
LABEL_9:
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)Buffer);
  return (unsigned int)v13;
}
