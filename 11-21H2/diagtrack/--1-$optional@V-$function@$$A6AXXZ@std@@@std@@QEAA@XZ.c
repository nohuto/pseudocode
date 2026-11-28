/*
 * XREFs of ??1?$optional@V?$function@$$A6AXXZ@std@@@std@@QEAA@XZ @ 0x1801781E4
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileRecursivelyInPattern_::_1_::dtor$2 @ 0x18030B4CB (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileRecursivelyInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$1 @ 0x18030B658 (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$4 @ 0x18030B68E (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::EvaluateDirectoryTotalFileSize_::_1_::dtor$1 @ 0x18030B716 (_Microsoft--Diagnostics--Utils--FileSystem--EvaluateDirectoryTotalFileSize_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall std::optional<std::function<void (void)>>::~optional<std::function<void (void)>>(
        __int64 a1,
        __int64 a2)
{
  return std::_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>::~_Non_trivial_move<std::_Optional_construct_base<std::function<void (void)>>,std::function<void (void)>>(
           a1,
           a2);
}
