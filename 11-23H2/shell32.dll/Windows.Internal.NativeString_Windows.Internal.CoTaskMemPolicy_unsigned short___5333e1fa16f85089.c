/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     ?_BuildFileBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_BuildFolderBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_BuildSizeBlurb@CFolderInfoTip@@AEAAJJPEAGK@Z
 *     ?_WalkNameSpace@CFolderInfoTip@@AEAAJPEAGK@Z
 *     ?GetDisplayName@CMountPoint@@QEAAJPEAGK@Z
 *     _lambda_d694473eca8714b8a50ef0ac9e801d20_::operator()
 * Callees:
 *     ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        __int64 a1,
        const void *a2,
        ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_255728157cf8e92998065ff06efe801f_>(
           a1,
           a2,
           va);
}
