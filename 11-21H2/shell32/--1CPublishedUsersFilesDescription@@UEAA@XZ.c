/*
 * XREFs of ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x180510E44
 * Callers:
 *     ??_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z @ 0x180511324 (--_GCPublishedUsersFilesDescription@@UEAAPEAXI@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 */

void __fastcall CPublishedUsersFilesDescription::~CPublishedUsersFilesDescription(
        CPublishedUsersFilesDescription *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 10) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  v3 = (struct _DPA *)*((_QWORD *)this + 9);
  if ( v3 )
  {
    DPA_DestroyCallback(
      v3,
      CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 9) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 9) = 0LL;
  }
  v4 = (struct _DPA *)*((_QWORD *)this + 8);
  if ( v4 )
  {
    DPA_DestroyCallback(
      v4,
      CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 8) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 8) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedUsersFilesDescription *)((char *)this + 16));
}
