/*
 * XREFs of ??_GAsimovUploadQueue@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180181D40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801816BC (--1AsimovUploadQueue@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovUploadQueue *__fastcall Microsoft::Diagnostics::AsimovUploadQueue::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovUploadQueue *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovUploadQueue::~AsimovUploadQueue(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
